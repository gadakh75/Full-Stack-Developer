#include <stdio.h>
int main() {
    char c = 'a';
    do
    {
        printf("\n%c",c);
        c++;
    }
    while(c<='z');
    return 0;
}