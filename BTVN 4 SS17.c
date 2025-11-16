#include <stdio.h>
#include <string.h> 

int main(){
    char str[100];
    char xoa;
    int j=0; 
    printf("Nhap chuoi tu ban phim : ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    printf("Nhap ky tu can xoa : ");
    scanf("%c",&xoa);
    for (int i=0;str[i] != '\0';i++){
        if (str[i] != xoa){
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    printf("Chuoi sau khi xoa ky tu '%c' la : %s",xoa,str);
    return 0;
}

