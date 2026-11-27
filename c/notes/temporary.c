#include <stdio.h>
#include <string.h>

int main() {

    FILE *pFile = fopen("file handling/temp/output.txt", "w");

    if (pFile == NULL) {
        printf("File didnt open");
    }

    fprintf(pFile, "%s", "Shubhanshu");

    fclose(pFile);

    return 0;
}
