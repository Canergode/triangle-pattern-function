#include <stdio.h>
#include <stdlib.h>

// Prints a triangle pattern with a given character and direction
// direction=1:upward triangle,direction:0;downward triangle
void triangle(int n,char ch,int direction)
{
    int i,j;
    if(direction==1)
    {
        // Upward triangle (starts wide,gets narrow)
        int spaces=n-1;

       for(i=1;i<=n;i++)
       {
           // Print leading spaces
           for(j=1;j<=spaces;j++)
           {
               printf(" ");
           }
           spaces--;

           // Print characters
           for(j=1;j<=2*i-1;j++)
           {
               printf("%c",ch);
           }
             printf("\n");
       }
    }
    else
    {
        // Downward triangle (starts narrow,gets wide)
        int spaces=1;
       for(i=1;i<=n-1;i++)
       {
           // Print leading spaces
           for(j=1;j<=spaces;j++)
           {
               printf(" ");
           }
           spaces++;

           // Print characters
           for(j=1;j<=2*(n-i)-1;j++)
           {
               printf("%c",ch);
           }
           printf("\n");
       }
    }
}

int main()
{
    int rows;

    // Get number of rows from user
    printf("Number of rows: ");
    scanf("%d",&rows);

    // Print upward triangle with 'c'
    triangle(rows,'c',1);

    // Print downward triangle with '+'
    triangle(rows,'+',0);

    return 0;
}
