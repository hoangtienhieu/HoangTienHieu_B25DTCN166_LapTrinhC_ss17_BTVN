#include <stdio.h>
#include <string.h>

int main(){
    char str[100];
    int left,right,isPalindrome = 1;
    printf("Nhap chuoi tu ban phim : ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    left = 0;
    right = strlen(str) - 1;
    while (left<right){
        if (str[left] != str[right]){
            isPalindrome = 0;
            break;
        }
        left++;
        right--;
    }
    if (isPalindrome)
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");
    return 0;
}

