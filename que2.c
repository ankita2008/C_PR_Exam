#include<stdio.h>
int main(){
    int arr[7] = {1,4,2,8,19,5,12};
    int lar = arr[0];

    for(int i=0 ; i<=6 ; i++){
        if(lar<arr[i]){
            lar=arr[i];
        }
    }
    printf("Largest Element of : %d",lar);
}