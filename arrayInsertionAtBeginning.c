#include<stdio.h>
int main(){
    int arr[100],n,i;
    printf("Enter the size of array :");
    scanf("%d",&n);
    printf("Enter the elements of array\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=n;i>0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=9;
    n++;
    printf("Afer insertion array\n");
    for(i=0;i<n;i++){
        printf("%d\t", arr[i]);
    }
    return 0;
}