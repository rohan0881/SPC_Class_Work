#include<stdio.h>
int main(){
    char str[100];
    int alphabets=0,spcchar=0,digits=0,spaces=0;
    fgets(str,100,stdin);
    for(int i=0;str[i]!='\0'&&str[i]!='\n';i++){
        if((str[i]>='A' && str[i]<='Z')||
            (str[i]>='a'&&str[i]<='z')){
                alphabets++;
        }
        else if(str[i]>='0'&&str[i]<='9'){
            digits++;
        }
        else if(str[i]==' '){
            spaces++;
        }
        else{
            spcchar++;
        }
    }
    printf("alphabets-%d\n",alphabets);
    printf("digits-%d\n",digits);
    printf("spaces-%d\n",spaces);
    printf("spcchar-%d",spcchar);
    return 0;
}