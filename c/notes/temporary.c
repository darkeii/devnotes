#include <stdio.h>
#include <string.h>

int main() {

    char name[20] = "";

    printf("name: ");
    fgets(name, sizeof(name), stdin);

    printf("Hello %s", name);
    printf("How are you doing ");
    puts(name);


    return 0;
}
