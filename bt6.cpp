#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define MAX_SIZE 200 
void clear_newline(char str[]) {
    size_t len = strcspn(str, "\n");
    if (str[len] == '\n') {
        str[len] = '\0';
    }
}
int main() {
    char input_string[MAX_SIZE];
    char *token;
    char longest_word[MAX_SIZE] = ""; 
    int max_length = 0;
    printf("1. Nhap vao mot chuoi bat ky : \n");
    fgets(input_string, MAX_SIZE, stdin);
    clear_newline(input_string);
    token = strtok(input_string, " ");
    while (token != NULL) {
        int current_length = strlen(token);
        if (current_length > max_length) {
            max_length = current_length;
            strcpy(longest_word, token);
        }
        token = strtok(NULL, " ");
    }
    if (max_length > 0) {
        printf("Tu dai nhat la: \"%s\"\n", longest_word);
        printf("Do dai cua tu: %d ky tu.\n", max_length);
    } else {
        printf("\nKhong tim thay tu nao trong chuoi.\n");
    }
    return 0;
}
