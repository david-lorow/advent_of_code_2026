#include <stdio.h>
#include <stdlib.h>

void my_algo_o_algo(int id, int freq, int bigThree[3][3]);

int main(void) {
  FILE *input = fopen("example.txt", "r");
  if (!input)
    return 1;

  int id;
  int greatest = 0;
  while (fscanf(input, "%d", &id) == 1) {
    if (id > greatest)
      greatest = id;
  }

  int *freq_arr = (int *)calloc(greatest + 1, sizeof(int));

  rewind(input);

  while (fscanf(input, "%d", &id) == 1) {
    freq_arr[id] += 1;
  }

  int bigThree[3][3] = {0};

  for (int i = 0; i < greatest; i++) {
    if (freq_arr[i] > 0) {
      printf("ID: %d, freq: %d\n", i, freq_arr[i]);
    }
    my_algo_o_algo(i, freq_arr[i], bigThree);
    if (freq_arr[i] > 0) {
      printf("Freq 1: %d, Freq 2: %d, Freq 3: %d\nID 1: %d, ID 2: %d, ID 3: "
             "%d\n\n\n",
             bigThree[0][0], bigThree[1][0], bigThree[2][0], bigThree[0][2],
             bigThree[1][2], bigThree[2][2]);
    }
  }

  int final_result = bigThree[0][2];
  for (int i = 1; i < 3; i++) {
    final_result *= bigThree[i][2];
  }

  printf("Final result: %d\n", final_result);
}

void my_algo_o_algo(int id, int freq, int bigThree[3][3]) {
  if (freq > bigThree[0][0])
    bigThree[0][1] = 1;
  else if (freq > bigThree[1][0])
    bigThree[1][1] = 1;
  else if (freq > bigThree[2][0])
    bigThree[2][1] = 1;
  for (int i = 0; i < 3; i++) {
    if (bigThree[i][1]) {
      bigThree[i][0] = freq;
      bigThree[i][2] = id;
      for (int j = i; j < 3; j++) {
        bigThree[j][1] = 0;
      }
      break;
    }
  }
}
