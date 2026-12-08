#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define size 8

void printBoard(char a[size][size]);

int main(){

    srand(time(NULL));
    int rows=0, columns=0;
    char a[size][size];
    int mines[size][size];
    int placeMines=0;
    
    for (rows = 0; rows<size; rows++)
    {
        for (columns = 0; columns<size; columns++)
        {
            a[rows][columns]='#';
        } 
    }

    for (rows = 0; rows<size; rows++)
    {
        for (columns = 0; columns<size; columns++)
        {
            mines[rows][columns]=0;
        }
    }

    int r, c;

    while (placeMines<10)
    {
        r=rand() % size;
        c= rand() % size;

        if (mines[r][c] !=-1)
        {
            mines[r][c]=-1;
            placeMines++;
        }
        
    }

    for (r = 0; r <size; r++)
    {
        for (c = 0; c <size; c++)
        {
            if (mines[r][c]==-1)
            {
                continue;
            }
            
            int count=0;

            for (int dr = -1; dr <= 1; dr++)
            {
                for (int dc = -1; dc <= 1; dc++)
                {
                    int nr = r + dr;
                    int nc = c + dc;

                    if ( nr>=0 && nr<size && nc>=0 && nc<size && mines[nr][nc]==-1 )
                    {
                        count++;
                    }   
                }       
            }
            mines[r][c]= count;       
        }
    }

    int openedCells=0;

    while (openedCells<size*size-10)
    {
        printBoard(a);

        int userRow, userCol;

        printf("Please enter the row and column number: ");
        scanf("%d %d",&userRow, &userCol);

        userRow--;
        userCol--;

        if (userRow<0 || userRow>=size || userCol<0 || userCol>=size)
        {
            printf("Invalid choice\n");
            continue;
        }

        if (a[userRow][userCol] !='#')
        {
            printf("Invalid choice\n");
            continue;
        }
    
        if (mines[userRow][userCol]==-1)
        {
            for (r = 0; r <size; r++)
            {
                for (c = 0; c <size; c++)
                {
                    if (mines[r][c] == -1)
                    {
                        a[r][c] = '*';
                    }   
                }
            }
            printBoard(a);
            printf("Game Over!");
            break;
        }
        else{
            a[userRow][userCol] = mines[userRow][userCol] + '0';
            openedCells++;
        }
    }

    if (openedCells == size*size-10)
    {
        printf("Congratulations! You WIN!");
    }
}

void printBoard(char a[size][size]){
    int rows, columns;

        printf(" ");

    for (int i= 1; i < size+1; i++)
    {
        printf(" %d",i);
    }
    printf("\n");
    
    for (rows = 0; rows<size; rows++)
    {
        printf("%d ",rows+1);
    
        for (columns = 0; columns<size; columns++)
        {
            printf("%c ", a[rows][columns]);
        }
        printf("\n");
    }
}