#include <stdio.h>

int main() {
    FILE *file = fopen("test.txt", "w");
    
    if (file == NULL) {
        perror("File is null");
        return 1;
    }

    fprintf(file, "Hello World!");
    fclose(file);
    
    return 0;
}