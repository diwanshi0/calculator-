#include <stdio.h>
#include <stdlib.h>

float add(float *arr, int n){
    float sum=0;
    for(int i=0;i<n;i++) sum+=arr[i];
    return sum;
}

float subtract(float *arr,int n){
    float res=arr[0];
    for(int i=1;i<n;i++) res-=arr[i];
    return res;
}

float multiply(float *arr,int n){
    float res=1;
    for(int i=0;i<n;i++) res*=arr[i];
    return res;
}

float divide(float *arr,int n){
    float res=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]==0){
            printf("Error: Division by zero!\n");
            return 0;
        }
        res/=arr[i];
    }
    return res;
}

int main(){
    int n, choice;
    float *arr;

    printf("Enter number of values: ");
    scanf("%d",&n);

    arr=(float*)malloc(n*sizeof(float));
    if(arr==NULL){ printf("Memory allocation failed!\n"); return 1;}

    for(int i=0;i<n;i++){
        printf("Enter value %d: ",i+1);
        scanf("%f",&arr[i]);
    }

    printf("\nChoose operation:\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n");
    scanf("%d",&choice);

    switch(choice){
        case 1: printf("Result: %.2f\n", add(arr,n)); break;
        case 2: printf("Result: %.2f\n", subtract(arr,n)); break;
        case 3: printf("Result: %.2f\n", multiply(arr,n)); break;
        case 4: printf("Result: %.2f\n", divide(arr,n)); break;
        default: printf("Invalid choice!\n");
    }