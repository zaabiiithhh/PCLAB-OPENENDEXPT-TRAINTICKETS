#include <stdio.h>
#include <string.h>

struct District {
    int id;
    char name[30];
};

struct Passenger {
    char name[50];
    char address[100];
    char phone[15];
    char coach[20];
};

int main() {
    struct District districts[14] = {
        {1, "Thiruvananthapuram"},
        {2, "Kollam"},
        {3, "Pathanamthitta"},
        {4, "Alappuzha"},
        {5, "Kottayam"},
        {6, "Idukki"},
        {7, "Ernakulam"},
        {8, "Thrissur"},
        {9, "Palakkad"},
        {10, "Malappuram"},
        {11, "Kozhikode"},
        {12, "Wayanad"},
        {13, "Kannur"},
        {14, "Kasaragod"}
    };

    struct Passenger p;
    int from, to, i;
    char choice[10];
    float pricePerDistrict = 25.0;  
    float totalPrice;

    do {
        printf("\n--- Kerala Train Ticket Booking ---\n");

        printf("Enter Passenger Name: ");
        scanf(" %s", p.name);

        printf("Enter Address: ");
        scanf(" %s", p.address);

        printf("Enter Phone Number: ");
        scanf("%s", p.phone);

        printf("Enter Coach Type (Sleeper/AC/General): ");
        scanf(" %s", p.coach);

        printf("\nAvailable Districts:\n");
        for (i = 0; i < 14; i++) {
            printf("%d %s\n", districts[i].id, districts[i].name);
        }

        printf("\nEnter Starting District (ID): ");
        scanf("%d", &from);
        printf("Enter Destination District (ID): ");
        scanf("%d", &to);

        if (from < 1 || from > 14 || to < 1 || to > 14) {
            printf("Invalid district selection!\n");
            continue;
        }

        if (from == to) {
            printf("Starting and Destination cannot be the same!\n");
            continue;
        }

        int distance = (from > to) ? (from - to) : (to - from);

        totalPrice = distance * pricePerDistrict;

        if (strcmp(p.coach, "AC") == 0 || strcmp(p.coach, "ac") == 0) {
            totalPrice *= 2;
        } else if (strcmp(p.coach, "Sleeper") == 0 || strcmp(p.coach, "sleeper") == 0) {
            totalPrice *= 1.5;
        }

        printf("\n--- Ticket Confirmed ---\n");
        printf("Passenger Name : %s\n", p.name);
        printf("Address        : %s\n", p.address);
        printf("Phone Number   : %s\n", p.phone);
        printf("Coach Type     : %s\n", p.coach);
        printf("From           : %s\n", districts[from - 1].name);
        printf("To             : %s\n", districts[to - 1].name);
        printf("Distance       : %d District(s)\n", distance);
        printf("Total Price    : Rs. %.2f\n", totalPrice);

        printf("\nDo you want to book another ticket? (yes or no): ");
        scanf("%s", choice);

    } while (strcmp(choice, "yes") == 0 || strcmp(choice, "Yes") == 0);

    printf("\nThank you for using Kerala Train Ticket Booking System!\n");
    return 0;
}