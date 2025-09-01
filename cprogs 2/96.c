#include <stdio.h>

int main() {
  // Get the size of the table from the user.
  int size;
  printf("Enter the size of the table: ");
  scanf(" %d ", &size);

  // Create a table of integers.
  int table[size];

  // Populate the table with integers.
  for (int i = 0; i < size; i++) {
    printf("Enter an integer for element %d: ", i);
    scanf(" %d ", &table[i]);
  }

  // Print the table of integers.
  for (int i = 0; i < size; i++) {
    printf("table[%d] = %d\n", i, table[i]);
  }

  return 0;
}