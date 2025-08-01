#include <stdio.h>
int main() {
    char c = 'Z';
    do{
        printf("%c",c);
        c-- ;
    } while( c >= 'A');
    {
        printf( "%c", c );
        c-- ;
    }
    return 0;
}