#include <stdio.h>
#include <stdlib.h>

void redo(FILE *input, FILE *new_input, char loop[6]) {
  int pool[6] = {0};
  char command;
  int i;
  while (fscanf(input, " %c", &command) == 1) {
    switch (command) {
    case 'r':
      i = 0;
      break;
    case 'o':
      i = 1;
      break;
    case 'y':
      i = 2;
      break;
    case 'g':
      i = 3;
      break;
    case 'b':
      i = 4;
      break;
    case 'v':
      i = 5;
    }
    pool[i] += 1;
  }

  i = 0;
  while (pool[i] != 0) {
    fprintf(new_input, "%c", loop[i]);
    pool[i] -= 1;
  }

  for (i = 5; i > 0; i--) {
    while (pool[i] != 0) {
      fprintf(new_input, "%c", loop[i]);
      pool[i] -= 1;
    }
  }

  rewind(new_input);
  return;
}

int main(void) {
  FILE *input = fopen("input.txt", "r");
  if (!input)
    return 1;
  FILE *roygbv = fopen("roygbv.txt", "w+");
  if (!roygbv)
    return 1;
  FILE *new_input = fopen("new_input.txt", "w+");
  if (!new_input)
    return 1;

  char command;
  char end;
  char loop[6] = "roygbv";
  int count = 0;
  int i = 1;

  redo(input, new_input, loop);

  fscanf(new_input, "%c", &command);
  fprintf(roygbv, "%c", loop[i]);
  i++;
  i %= 6;
  fseek(roygbv, -1, SEEK_CUR);
  do {
    while (fscanf(roygbv, "%c", &end) == 1) {
      count++;
      fprintf(roygbv, "%c", loop[i]);
      i++;
      i %= 6;
      fseek(roygbv, -1, SEEK_CUR);
      if (command == end)
        break;
    }
    if (command != end)
      break;
  } while (fscanf(new_input, " %c", &command) == 1);
  printf("Final count: %d", count);
  fclose(input);
  fclose(roygbv);
  fclose(new_input);
  remove("roygbv.txt");
  remove("new_input.txt");
}
