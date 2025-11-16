#include <stdio.h>
#include <stdlib.h>

int main(){
    char str1[200];
    char str2[100]; 
    int found;
    printf("Nhap chuoi thu nhat : ");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1, "\n")] = '\0';
    printf("Nhap chuoi thu hai : ");
    fgets(str2,sizeof(str2),stdin);
    str2[strcspn(str2, "\n")] = '\0';
    int lenstr1 = strlen(str1);
    int lenstr2 = strlen(str2);
    found = 0;
    for (int i=0;i<= lenstr1 - lenstr2;i++){
        for (int j=0;j<lenstr2;j++){
            if (str1[i + j] != str2[j]){
            	break; 
			}
        }
        int j; 
        if (j==lenstr2){
            found = 1;
            break;
        }
    }
    if (found){
        printf("Co.\n");
    }else{
        printf("Khong.\n");
    }
    return 0;
}

