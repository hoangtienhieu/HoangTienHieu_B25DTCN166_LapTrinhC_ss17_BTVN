#include <stdlib.h>
#include <stdio.h> 

int main() {
    char str1[1000];
    char str2[1000]; 
    int i = 0;
    printf("Nhap chuoi thu nhat : ");
    fgets(str1, sizeof(str1),stdin);
    str1[strcspn(str1, "\n")] = '\0';
    printf("Nhap chuoi thu hai : ");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2,"\n")] = '\0';
    while (str1[i] != '\0' || str2[i] != '\0'){
        if (tolower(str1[i]) != tolower(str2[i])){
            printf("Khac nhau.\n");
            return 0;
        }
        i++;
    }
    printf("Giong nhau.\n");
    return 0;
}

