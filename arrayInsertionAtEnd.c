#include<stdio.h>
int main(){
    int arr[100],n,i,x;
    printf("Enter the size of array :");
    scanf("%d",&n);
    printf("Enter the elements of array\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to be inserted at end :");
    scanf("%d",&x);
    arr[n]=x;
    n++;
    printf("After insertion array\n");
    for(i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
}