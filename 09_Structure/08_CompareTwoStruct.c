//Compare values of two structure variable
//Method 1

#include <stdio.h>   
#include<string.h>
#include<stdbool.h>

int main()
{
    
    typedef struct date{
        int date;
        char month[15];
        int year;
    }date;
    
    date a,b;
    
    a.date=12;
    strcpy(a.month,"May");
    a.year=2025;
    
    b.date=12;
    strcpy(b.month,"May");
    b.year=2026;
    
    // if(a.date==b.date && strcmp(a.month,b.month) && a.year==b.year)
    // //We cannot write a==b cause we cant compare two user defined variable with different data type
    // {
    //     printf("Equal");
    // }
    // else
    // {
    //     printf("Not Equal");
    // }
    
    // Method 2
    
    bool flag=true;
    if(a.date!=b.date) flag=false;
    if(strcmp(a.month,b.month) !=0 ) flag=false;
    if(a.year!=b.year) flag=false;
    
    if(flag==true) printf("Equal");
    else printf("Not Equal");
    
    
    
    return 0;  
}
