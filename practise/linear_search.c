#include <stdio.h>

int arr[100];
int n,key;

void linearSearch(int arr[],int n,int key){
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            printf("%d found at index %d",key,i);
            return;
        }
    }
    printf("key not found");
}

int main(){
    printf("Enter array size: ");
    scanf("%d",&n);

    printf("Enter array values: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter key to search: ");
    scanf("%d",&key);

    linearSearch(arr,n,key);
}