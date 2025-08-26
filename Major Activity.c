#include <stdio.h>
#include <string.h>

// Function to reverse a string
void reverse(char str[]) {
  int len = strlen(str);
  for (int i = 0; i < len / 2; i++) {
    char temp = str[i];
    str[i] = str[len - 1 - i];
    str[len - 1 - i] = temp;
  }
}

void reverse_words(char str[]) {
  int start = 0;
  int end = 0;


  while (str[end] != '\0') {

    if (str[end] == ' ') {
      reverse(str + start);
      start = end + 1;
    }
    end++;
  }

  reverse(str + start);
}

int main() {
  char user_input[100];

  printf("Enter any string: ");
  fgets(user_input, sizeof(user_input), stdin);


  user_input[strcspn(user_input, "\n")] = '\0';

  reverse_words(user_input);

  printf("Reverse ordered words:\n");
  printf("%s\n", user_input);

  return 0;
}
