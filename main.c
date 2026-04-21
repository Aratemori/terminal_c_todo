#include <stdio.h>
#include <stdlib.h>

const char* filename = "notes.dat";

void enter_todo(const char* filename);
void list_todo(const char* filename);

int main(int argc, char **argv) {
  system("clear");
  int choice;

  printf("1. Add note\n");
  printf("2. List notes\n");
  printf("3. Delete note\n");
  printf("4. Exit\n");

  printf("Enter your choice: ");
  scanf("%d", &choice);
  switch (choice) {
  case 1:
    system("clear");
    enter_todo(filename);
    break;
  case 2:
    system("clear");
    list_todo(filename);
    break;
  case 3:
    return 0;
  default:
    printf("Incorrect choice! Try again!\n");
    return 1;
  }
  
  return 0;
}

void enter_todo(const char* filename) {
  FILE *fp = fopen(filename, "a");
  if (fp == NULL) {
    printf("Error opening file with writing permissions!\n");
    return;
  }

  char buffer[256];
  int lineNumber = 1;
  printf("Enter your text: ");


  // idk how to do it by myself: 52 53
  int c;
  while((c = getchar()) != '\n' && c != EOF) { }
  
  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    fprintf(fp, "%d: %s", lineNumber, buffer);
    printf("Your note has been added!\n");
  } else {
    printf("Failed to add your note!\n");
  };
  
  fclose(fp);
};
void list_todo(const char* filename) {
  FILE *fp = fopen(filename, "r");

  if (fp == NULL) {
    printf("It's empty!");
    return;
  }

  char buffer[256];
  while (fgets(buffer, sizeof(buffer), fp) != NULL) {
    printf("%s", buffer);
  }

  fclose(fp);
};
