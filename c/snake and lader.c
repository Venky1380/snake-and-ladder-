// snake and lader game

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    int i,dice;

    int user[4] = {0,0,0,0};
do{
        // while(user[i]<=25){  // it creates infinite loops (error) 
    printf("enter the user number,user1=0, user2=1,user3=2,user4=3:");
    scanf("%d",&i);
    if (i < 0 || i> 4) {
            printf("Invalid choice! Please enter 0, 1,2 or 3;\n");
            continue;
        }
        // int user[4] = {0,0,0,0}; it will not stores previos value
        // while(user[i]<=25){ we  cant able to use befor declare it
        // int user[4] = {0,0,0,0};
    if(i<=4){
        
    srand(time(NULL)); 
    dice= rand() % 5+1;
    printf("the dice o/p is%d\n :",dice);

    user[i]= user[i] + dice;
    printf("your status is %d\n :",user[i]);

    if(user[i]==10){
        user[i]=user[i]+10;
    }

    else if(user[i]==13){
        user[i]=user[i]-11;
    }
    
    else if(user[i]==14){
        user[i]=user[i]+10;
    }

    else if(user[i]==16){
        user[i]=user[i]-13;
    }

    else if(user[i]==23){
        user[i]=user[i]-11;
    }
   

    else if(user[i]==13){
        user[i]=user[i]-11;
    }

    else if(user[i]==25){
        printf("game own by user%d\n",i);
    break;}

    else if(user[i]>25){
    printf("bad luck bro\n");
    user[i]= user[i]-dice;
    continue;}

    printf("curent status of user 1 is:%d\n",user[0]);
    printf("curent status of user 2 is:%d\n",user[1]);
    printf("curent status of user 3 is:%d\n",user[2]);
    printf("curent status of user 4 is:%d\n",user[3]);
    }
 }while(user[i]<=25);
}