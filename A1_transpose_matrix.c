
    //Apply transpose to the matrix created at problem no 3.
     //Create 2-D array of 3×3.Apply the square form matrix to display the elements.
//Write a program to read and display a 3 × 3 matrix.
 #include<stdio.h>
   int main(){
       int i=0,j=0;
       int arr[3][3];
       
       //Input array
       for (i=0;i<3;i++){
           for (j=0;j<3;j++){
               printf("Enter array element arr[%d][%d]: ",i,j);
               scanf("%d",&arr[i][j]);
           }
       }
       
       //Output array
       printf("The matrix is :");
       for (i=0;i<3;i++){
           for (j=0;j<3;j++){
               printf("%d  ",arr[i][j]);
           }
           printf("\n");
       }
       
        //Transpose of matrix
        printf("The transpose of matrix is :");
        for (i=0;i<3;i++){
           for (j=0;j<3;j++){
               printf("%d  ",arr[j][i]);
           }
           printf("\n");
       }
   

    return 0;
}