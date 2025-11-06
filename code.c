# include <stdio.h>
# include <string.h>
struct product {
    int id;
    char name[50];
    float price;
    int quantity;
};
int main ()
{
    struct product P[100],temp;
    int n=0,choice,i,j;
    char name[50];
    while(1){
        printf("1.Add the product\n");
        printf("2.Display the product \n");
        printf("3.Search the product by name\n");
        printf("4.Sort the product by price \n");
        printf("5.Exit\n");
        printf("Enter your choice\n");
        scanf("%d",&choice);
        switch(choice){
            case 1 : printf("Enter product id:");
                     scanf("%d",&P[n].id);
                     printf("Enter product name:");
                     scanf("%s",P[n].name);
                     printf("Enter product price:");
                     scanf("%f",&P[n].price);
                     printf("Enter the product Quantity:");
                     scanf("%d",&P[n].quantity);
                     n++;
                     printf("=====Product is added=====");
                     break;
            case 2 : if(n==0)   
                     
                        { printf("there is no any product");}
                         else{
                             printf("\nid\tname\tprice\tquantity\n");
                             for(i=0;i<n;i++)
                           {
                               printf("%d\t%s\t%2f\t%d\n",P[i].id,P[i].name,P[i].price,P[i].quantity);
                           }  
                         }break;
            case 3 : printf("Enter product name to search:");
                     scanf("%s",name);
                     int found=0;
                     for (i=0;i<n;i++){
                         if(strcmp(P[i].name,name)==0){
                             printf("Product found\n");
                             printf("id:%d\nname:%s\nprice:%2f\nquantity:%d\n",P[i].id,P[i].name,P[i].price,P[i].quantity);
                             break;
                             
                         }
                     }if(!found)
                     printf("Product is not found\n");
                     break;
            case 4 :  
                         for(i=0;i<n-1;i++)  
                     {
                         for(j=i+1;j<n;j++){
                             if(P[i].price>P[j].price){
                                 temp=P[i];
                                 P[i]=P[j];
                                 P[j]=temp;
                                 
                             }
                         }
                     }
                     printf("=====Products are sorted=====");
                     printf("\nid\tname\tprice\tquantity\n");
                     for(i=0;i<n;i++)
                     printf("%d\t%s\t%.2f\t%d\n",P[i].id,P[i].name,P[i].price,P[i].quantity);
                     break;
            case 5 : printf("Exit Program \n");
            return 0;
                     
            default : 
            printf("Invalid choice \n");
                     
        }
    }
}




