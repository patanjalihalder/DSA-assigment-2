#include<stdio.h>
int factorial(int n){
    if (n==0||n==1){
        return 1;
    }
    return n*factorial(n-1);
}

int sum(int n){
    if (n==0){
        return 0;
    }
    else{
        return n+sum(n-1);
    }
}
void printnum(int n){
    if(n==0){
        return;
    }
    
    printnum(n-1);
    printf("%d ",n);
}

int count_num(int n){
    if (n==0){
        return 0;
    }
        return 1+count_num(n/10);
}

int sum_array(int arr[],int n){
    if(n==0){
        return 0;
    }
    return arr[n-1]+sum_array(arr,n-1);
}
int arr_max(int arr[],int n,int max){
    
    if (n==0){
        return max;
    }
    else{
        if (arr[n-1]>max){
            max=arr[n-1];
        }
    }
    return arr_max(arr,n-1,max);
}

int binary_search(int arr[],int low,int high,int search,int size){
    int mid=(low+high)/2;
    if (low<=high){
        if (search<arr[mid]){
            return binary_search(arr,low,high=mid-1,search,size);
        }
        else{
            return binary_search(arr,low=mid+1,high,search,size);
        
        }
    }
    else{
        return mid;
    }
}
int main(){
    int arr[6]={2,4,6,8,10,12};
    int max=arr[0];
    int value=sum(5);
    printnum(10);  
    //printf("%d",value);
}