#include <stdio.h>
#include <stdlib.h>

int main(void) {
  FILE *input = fopen("input.txt", "r");
  if (!input)
    return 1;
  FILE *roygbv = fopen("roygbv.txt", "w+");
  if (!roygbv)
    return 1;

  char command;
  char end;
  char loop[6] = "roygbv";
  int count = 0;
  int i = 1;

  fscanf(input, "%c", &command);
  fprintf(roygbv, "%c", loop[i]);
  i++;
  i %= 6;
  fseek(roygbv, -1, SEEK_CUR);
  do {
    while (fscanf(roygbv, "%c", &end) == 1) {
      printf("Current count: %d, current command: %c, current letter: %c, "
             "current index: %d\n",
             count, command, end, i);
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
  } while (fscanf(input, " %c", &command) == 1);
  printf("Final count: %d", count);
  fclose(input);
  fclose(roygbv);
  remove("roygbv.txt");
}
