//Book Information problem

#include <stdio.h>
#include<string.h>
int main()
{
    struct book{
        char name[10];
        int numOfpage;
        float price;
    }a,b,c;
    
    strcpy(a.name,"Bethoven");
    a.numOfpage=100;
    a.price=12.44;
    
    printf("Information of book a\n");
    printf("%s\n",a.name);
    printf("%d\n",a.numOfpage);
    printf("%f\n",a.price);
    
    strcpy(b.name,"Odissy");
    b.numOfpage=1002;
    b.price=199.2;
    
    printf("Information of book b\n");
    printf("%s\n",b.name);
    printf("%d\n",b.numOfpage);
    printf("%.2f\n",b.price);

    return 0;
}