#include <stdio.h>
#define max 100

int stack [max];
int top = -1;

void push ()
{
    int value ;
    if (top == max - 1)
    {
        printf("stack overflow\n");
    }
    else
    {
        printf("enter value:");
        scanf("%d",&value);

        top++;
        stack[top] = value;
        printf("%d pushed into stack.\n", value);
    }
}

int main()
{
    int choice;
    do
    {
        printf("\nstack menu\n");
        printf("1.push\n");
        printf("2.exit\n");
        printf("enter your choice:  ");
        scanf("%d", &choice);
        switch(choice)
        {
            case 1;
                    push();
                    break;
            case 2;
                    printf("program ended.\n");
                    break;
            default:
                    printf("invalid choice!\n");


        }
    }while(choice !=2);
    return 0;

}
