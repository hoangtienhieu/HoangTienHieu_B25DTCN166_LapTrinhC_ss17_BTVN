#include <stdio.h>
#include <stdlib.h>

int main(){
    char str[100];
    char longest[100];
    int maxLen = 0;
    printf("Nhap chuoi bat ky tu ban phim : ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str, "\n")] = '\0';
    int len = strlen(str);
    char temp[200];
    int j = 0; 
    for (int i=0;i<=len;i++){
        if (str[i] != ' ' && str[i] != '\0'){
            temp[j++] = str[i];   
        }else{
            temp[j] = '\0';         
            if (j > 0){          
                if (j > maxLen){
                    maxLen = j;
                    strcpy(longest,temp);
                }
            }

            j = 0; 
        }
    }
    printf("Tu dai nhat la : %s\n",longest);
    printf("Do dai la : %d",maxLen);
    return 0;
}

