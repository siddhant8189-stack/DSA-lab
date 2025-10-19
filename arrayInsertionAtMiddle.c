#include<stdio.h>
int main(){
    int arr[100],n,i,x,mid;
    printf("Enter the sixe of array :");
    scanf("%d",&n);
    printf("Enter the elements of array\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
     mid=n/2;
    for(i=n;i>mid;i--){
        arr[i]=arr[i-1];
    }
    printf("Enter the element to be inserted at middle :");
    scanf("%d",&x);
   
    arr[mid]=x;
    n++;
    for(i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    return 0;
    
}