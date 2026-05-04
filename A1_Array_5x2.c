
    // Create 2-D array of 5×2. Display the result.
   #include<stdio.h>
   int main(){
       int i=0,j=0;
       int arr[5][2];
       for (i=0;i<5;i++){
           for (j=0;j<2;j++){
               printf("Enter array element arr[%d][%d]",i,j);
               scanf("%d",&arr[i][j]);
           }
       }
       for (i=0;i<5;i++){
           for (j=0;j<2;j++){
               printf("%d  ",arr[i][j]);
           }
           printf("\n");
       }
   

    return 0;
}

