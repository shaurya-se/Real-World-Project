#include<stdio.h>
int main()
{
    int array2d[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    printf("The array is as follows\n");
    for( int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d\t", array2d[i][j]);
        }   printf("\n");
    }return 0;
}