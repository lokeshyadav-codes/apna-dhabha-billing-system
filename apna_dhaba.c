#include<stdio.h>
#include<string.h>

int main(){

    int category;
    int item;
    int quantity;
    float total = 0;
    char more;
    float price = 0;
    char name[50];
    float gst, FinalAmount;
    int orderMode, paymentmode;

    char itemName[50][30];
    int itemQuantity[50];
    float itemPrice[50];
    float itemAmount[50];

    int count = 0;

    printf("\n===================================");
    printf("\n       WELCOME TO APNA DHABHA");
    printf("\n===================================");

    printf("\nEnter customer name: ");
    scanf(" %49[^\n]", name);

    do {

        if(count >= 50){
            printf("\nOrder limit reached!");
            break;
        }

        printf("\n--------FOOD CATEGORIES------------");
        printf("\n1. Starters");
        printf("\n2. Main course");
        printf("\n3. Breads");
        printf("\n4. Beverages");

        printf("\nSelect Your Category: ");
        scanf("%d", &category);

        price = -1;

        switch(category){

            case 1:
                printf("\n--------Starters----------------");
                printf("\n1. Spring Roll Rs.140");
                printf("\n2. Chilli Panner Rs.260");
                printf("\n3. Panner Tikka Rs.190");
                printf("\n4. Chilli Potato Rs.145");
                printf("\n5. Malai Chhap Rs.400");

                printf("\nSelect item: ");
                scanf("%d", &item);

                switch(item){
                    case 1:
                        price = 140;
                        strcpy(itemName[count],"Spring Roll");
                        break;
                    case 2:
                        price = 260;
                        strcpy(itemName[count],"Chilli Panner");
                        break;
                    case 3:
                        price = 190;
                        strcpy(itemName[count],"Panner Tikka");
                        break;
                    case 4:
                        price = 145;
                        strcpy(itemName[count],"Chilli Potato");
                        break;
                    case 5:
                        price = 400;
                        strcpy(itemName[count],"Malai Chhap");
                        break;
                }
                break;

            case 2:
                printf("\n---------Main Course--------------");
                printf("\n1. Kadai Panner Rs.349");
                printf("\n2. Dal Makhani Rs.299");
                printf("\n3. Shahi Panner Rs.329");
                printf("\n4. Dal Arhar Rs.239");
                printf("\n5. Mix Veg Rs.219");

                printf("\nSelect item: ");
                scanf("%d", &item);

                switch(item){
                    case 1:
                        price = 349;
                        strcpy(itemName[count],"Kadai Panner");
                        break;
                    case 2:
                        price = 299;
                        strcpy(itemName[count],"Dal Makhani");
                        break;
                    case 3:
                        price = 329;
                        strcpy(itemName[count],"Shahi Panner");
                        break;
                    case 4:
                        price = 239;
                        strcpy(itemName[count],"Dal Arhar");
                        break;
                    case 5:
                        price = 219;
                        strcpy(itemName[count],"Mix Veg");
                        break;
                }
                break;

            case 3:
                printf("\n---------Breads----------------");
                printf("\n1. Plain Naan Rs.43");
                printf("\n2. Butter Naan Rs.53");
                printf("\n3. Aloo Parantha Rs.119");
                printf("\n4. Panner Parantha Rs.159");
                printf("\n5. Laccha Parantha Rs.179");

                printf("\nSelect item: ");
                scanf("%d", &item);

                switch(item){
                    case 1:
                        price = 43;
                        strcpy(itemName[count],"Plain Naan");
                        break;
                    case 2:
                        price = 53;
                        strcpy(itemName[count],"Butter Naan");
                        break;
                    case 3:
                        price = 119;
                        strcpy(itemName[count],"Aloo Parantha");
                        break;
                    case 4:
                        price = 159;
                        strcpy(itemName[count],"Panner Parantha");
                        break;
                    case 5:
                        price = 179;
                        strcpy(itemName[count],"Laccha Parantha");
                        break;
                }
                break;

            case 4:
                printf("\n---------Beverages----------------");
                printf("\n1. Cold Drink Rs.49");
                printf("\n2. Coffee Rs.69");
                printf("\n3. Tea Rs.39");
                printf("\n4. Lime Soda Rs.79");

                printf("\nSelect item: ");
                scanf("%d", &item);

                switch(item){
                    case 1:
                        price = 49;
                        strcpy(itemName[count],"Cold Drink");
                        break;
                    case 2:
                        price = 69;
                        strcpy(itemName[count],"Coffee");
                        break;
                    case 3:
                        price = 39;
                        strcpy(itemName[count],"Tea");
                        break;
                    case 4:
                        price = 79;
                        strcpy(itemName[count],"Lime Soda");
                        break;
                }
                break;

            default:
                printf("\nInvalid category!");
                continue;
        }

        if(price == -1){
            printf("\nInvalid item selection!");
            continue;
        }

        printf("\nEnter quantity: ");
        scanf("%d", &quantity);

        if(quantity <= 0){
            printf("\nInvalid quantity!");
            continue;
        }

        itemQuantity[count] = quantity;
        itemPrice[count] = price;
        itemAmount[count] = price * quantity;

        total = total + itemAmount[count];

        count++;

        printf("\nDo you want to order more? (y/n): ");
        scanf(" %c", &more);

    }while(more == 'y' || more == 'Y');

    if(count == 0){
        printf("\nNo items ordered!");
        return 0;
    }

    printf("\n-------ORDER MODE-------------");
    printf("\n1. Dine In");
    printf("\n2. Takeaway");

    printf("\nSelect order mode: ");
    scanf("%d", &orderMode);

    printf("\n---------PAYMENT MODE----------");
    printf("\n1. Cash");
    printf("\n2. UPI");

    printf("\nSelect payment mode: ");
    scanf("%d", &paymentmode);

    gst = total * 0.05;
    FinalAmount = total + gst;

    printf("\n======================================");
    printf("\n          APNA DHABHA");
    printf("\n          ORDER SUMMARY");
    printf("\n======================================");

    printf("\nCustomer Name: %s", name);

    switch(orderMode){
        case 1:
            printf("\nOrder Mode: Dine In");
            break;
        case 2:
            printf("\nOrder Mode: Takeaway");
            break;
        default:
            printf("\nOrder Mode: Invalid");
    }

    switch(paymentmode){
        case 1:
            printf("\nPayment Mode: Cash");
            break;
        case 2:
            printf("\nPayment Mode: UPI");
            break;
        default:
            printf("\nPayment Mode: Invalid");
    }

    printf("\n-------------------------------------");
    printf("\n             YOUR ORDER");
    printf("\n-------------------------------------");

    printf("\n%-18s %-5s %-8s %s",
           "Item", "Qty", "Rate", "Amount");

    for(int i = 0; i < count; i++){

        printf("\n%-18s %-5d %-8.2f %.2f",
               itemName[i],
               itemQuantity[i],
               itemPrice[i],
               itemAmount[i]);
    }

    printf("\n-------------------------------------");
    printf("\nTotal Amount: Rs. %.2f", total);
    printf("\nGST (5%%):     Rs. %.2f", gst);
    printf("\n-------------------------------------");
    printf("\nFinal Amount: Rs. %.2f", FinalAmount);

    printf("\n=====================================");
    printf("\n       THANK YOU! VISIT AGAIN");
    printf("\n=====================================");

    return 0;
}
