/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
#define count 2
typedef struct 
{
    char topic_name[10];
    char message[count][count];
    int message_index;
    int new;
}broker;

broker list[count]; // array of strucutre 
static int list_index;

void sender(char *, char *);
void receiver(char *);

void intialize()
{
    for(int i=0;i<count;i++)
    {
        list[i].message_index = 0;
        list[i].new = 0;
    }
}

void sender(char *t_name, char *t_message)
{
    
    if(list[list_index].new == 0)
    {
        strcpy(list[list_index].topic_name,t_name);
        int index = list[list_index].message_index;
        strcpy(list[list_index].message[index], t_message);
        list[list_index].new =1;
    }
    else
    {
        for(int i=0;i<count;i++)
        {
            if( !strcmp(t_name,list[i].topic_name))
            {
                int index = list[list_index].message_index;
                strcpy(list[list_index].message[index], t_message);
                break;
                
            }
        }
        list_index++;
        list[list_index].message_index++;
    }
    
}

void receiver(char *t_name)
{
    for(int i=0;i<count;i++)
    {
        if(!strcmp(t_name,list[i].topic_name))
        {
            printf("------------------Messages------------------\n");
            for(int j=0;j<count;j++)
            {
                printf("%s ",list[j].message);
            }
            printf("\n");
        }
    }
    
}




int main()
{
    char t_name[10], t_message[10];
    char m2[]="arumai";
    printf("enter name: ");
    scanf("%s",t_name);
    printf("enter message: ");
    scanf("%s",t_message);
    sender(t_name, t_message);
    sender(t_name, m2);
    printf("\n");
    receiver(t_name);
   // printf("otha : %s", list[list_index].topic_name);
    
}
