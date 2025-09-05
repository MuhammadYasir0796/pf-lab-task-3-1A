#include <stdio.h>

int main(){
    int num=5;
    for(int i=1;i<=10;i++){
        printf("%dx%d = %d\n",num,i,num*i);
    }
    return 0;
}