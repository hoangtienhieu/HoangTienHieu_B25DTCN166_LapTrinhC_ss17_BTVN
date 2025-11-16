#include <stdio.h>
#include <ctype.h>

int main(){
    char str[100];
    int choice;
    printf("Nhap chuoi bat ky tu ban phim : ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("\n----- MENU -----\n");
    printf("1. Chuyen thanh CHU HOA.\n");
    printf("2. Chuyen thanh chu thuong.\n");
    printf("Moi ban chon : ");
    scanf("%d", &choice);
    if (choice==1){
        for (int i=0;str[i] != '\0';i++){
            str[i] = toupper(str[i]);
        }
        printf("\nChuoi sau khi chuyen thanh CHU HOA la : %s\n",str);
    }else if (choice==2){
        for (int i=0;str[i] != '\0';i++){
            str[i] = tolower(str[i]);
        }
        printf("\nChuoi sau khi chuyen thanh chu thuong la : %s\n",str);
    }else{
        printf("\nLua chon khong hop le!\n");
    }
    return 0;
}

