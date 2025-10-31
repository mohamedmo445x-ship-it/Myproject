#include "../../../LIBE/std.h"
#include "stdio.h"
typedef struct{
    u8 chare;
    int number;
}ASCI;
void Number_voidGetASCINumber(){
    ASCI num;
    printf("Enter the number:");
    scanf("%d",&num.number);
    for (int i=0;i<=9;i++){
        if (num.number==i){
            printf("ASCI in decemal:%d\n",i+48);
            printf("ASCI in hex:0x%x\n",i+48);
        }
    }
}
void Sympol_voidGetSympol(){
    ASCI chare;
    int loc_u8uper_lower;
    printf("1)uper case\n");
    printf("2)lower case\n");
    printf("Enter your selection:");
    scanf("%d",&loc_u8uper_lower);
    if (loc_u8uper_lower==1){
        printf("Enter the char:");
        scanf("   %c",&chare.chare);
        int j=65;
        for(u8 i='A';i<='Z'&&j<=90;i++,j++){
            if (chare.chare==i){
                printf("ASCI in decemal:%d\n",j);
                printf("ASCI in hex:0x%x",j);
            }
        }
    }
    else if(loc_u8uper_lower==2){
        printf("Enter the char:");
        scanf("   %c",&chare.chare);
        int j=97;
        for(u8 i='a';i<='z'&&j<=122;i++,j++){
            if (chare.chare==i){
                printf("ASCI in decemal:%d\n",j);
                printf("ASCI in hex:0x%x",j);
            }
        }
    }
}
void RANGE_voidRangeOfNumber(){
    printf("from 48 to 57 in decemal\n");
    printf("from 0x30 to 0x39 in hex\n");
}
void RANGE_voidRangOfchares(){
    int select;
    printf("1)Uper case\n");
    printf("2)lower case\n");
    printf("Enter your selection:");
    scanf("%d",&select);
    if (select==1){
        printf("from 65 to 90 in decemal\n");
         printf("from 0x41 to 0x5A in hex");
		 }
    else if (select==2){
        printf("from 97 to 122 in decemal\n");
        printf("from 0x61 to 0x7A in decemal");
    }
}
void APP(){
	 printf("*************************************************************************************************************\n");
	 printf("						ASCI CODE										 			  \n");
	 printf("*************************************************************************************************************\n");
    int select;
    int select1;
	int Yes_No;
	start:
    printf("1)number\n");
    printf("2)char\n");
    printf("3)Rang\n");
    printf("ENter your selection:");
    scanf("%d",&select);
    if (select==1){
        Number_voidGetASCINumber();
    }
    else if (select==2){
        Sympol_voidGetSympol();
    }
    else if (select==3){
        printf("1)number\n");
        printf("2)char\n");
        printf("Enter your selection:");
        scanf("%d",&select1);
        if (select1==1){
            RANGE_voidRangeOfNumber();
        }
        else if (select1==2){
            RANGE_voidRangOfchares();
        }
    }
	printf("\n");
	printf("Do you want to Eitd?\n");
	printf("1)Yes\n");
	printf("2)No\n");
	printf("Enter your selection:");
	scanf("%d",&Yes_No);
	if (Yes_No==1){
		goto start;
	}
	else {
		printf("thak you for your time\n");
	}
	
	 printf("*************************************************************************************************************\n");
}
int main(){
    APP();
}
