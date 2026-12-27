#include <stdio.h>

void nama(char teks [])
{
    printf("Masukan Nama : ");
    scanf("%s", teks);
    printf("Halo %s", teks);
}

int main()
{
    char teks[5];
    nama(teks);
}