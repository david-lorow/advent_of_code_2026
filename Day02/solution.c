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
  do {
    fprintf(roygbv, "%c", loop[i]);
    i++;
    i %= 6;
    fseek(roygbv, -1, SEEK_CUR);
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
  } while (fscanf(input, "%c", &command) == 1);
  printf("Final count: %d", count);
  fclose(input);
  fclose(roygbv);
  // remove("roygbv.txt");
}
