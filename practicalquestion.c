#include <stdio.h>
#include <string.h>

#define MAX 100

struct Person {
    char id[20], names[50], gender[3], phone[15], cell[30], village[30], date[12];
};

struct Person records[MAX];
int count = 0;

void addRecord() {
    if (count >= MAX) { printf("Storage full!\n"); return; }
    printf("Enter National ID: ");                scanf("%s",  records[count].id);
    printf("Enter Names: ");                      scanf(" %[^\n]", records[count].names);
    printf("Enter Gender (M/F): ");               scanf("%s",  records[count].gender);
    printf("Enter Phone: ");                      scanf("%s",  records[count].phone);
    printf("Enter Cell: ");                       scanf("%s",  records[count].cell);
    printf("Enter Village: ");                    scanf("%s",  records[count].village);
    printf("Enter Starting Date (YYYY-MM-DD): "); scanf("%s",  records[count].date);
    count++;
    printf("Record added!\n");
}

void viewRecords() {
    int i;
    if (count == 0) { printf("No records found.\n"); return; }
    printf("\n--- All Records (%d) ---\n", count);
    for (i = 0; i < count; i++) {
        printf("\nRecord %d:\n", i + 1);
        printf("  ID      : %s\n", records[i].id);
        printf("  Names   : %s\n", records[i].names);
        printf("  Gender  : %s\n", records[i].gender);
        printf("  Phone   : %s\n", records[i].phone);
        printf("  Cell    : %s\n", records[i].cell);
        printf("  Village : %s\n", records[i].village);
        printf("  Date    : %s\n", records[i].date);
    }
}

void editRecord() {
    char searchID[20];
    int i, found = -1;
    printf("Enter National ID to edit: "); scanf("%s", searchID);

    for (i = 0; i < count; i++) {
        if (strcmp(records[i].id, searchID) == 0) { found = i; break; }
    }
    if (found == -1) { printf("ID not found.\n"); return; }

    printf("Enter new Names: ");    scanf(" %[^\n]", records[found].names);
    printf("Enter new Gender: ");   scanf("%s", records[found].gender);
    printf("Enter new Phone: ");    scanf("%s", records[found].phone);
    printf("Enter new Cell: ");     scanf("%s", records[found].cell);
    printf("Enter new Village: ");  scanf("%s", records[found].village);
    printf("Enter new Date: ");     scanf("%s", records[found].date);
    printf("Record updated!\n");
}

void deleteRecord() {
    char searchID[20];
    int i, found = -1;
    printf("Enter National ID to delete: "); scanf("%s", searchID);

    for (i = 0; i < count; i++) {
        if (strcmp(records[i].id, searchID) == 0) { found = i; break; }
    }
    if (found == -1) { printf("ID not found.\n"); return; }

    for (i = found; i < count - 1; i++) {
        records[i] = records[i + 1];
    }
    count--;
    printf("Record deleted!\n");
}

int main() {
    int choice;
    do {
        printf("\n=== UBUDEHE Records Management (Mayange Sector, Bugesera) ===\n");
        printf("1. Add New Record\n");
        printf("2. View All Records\n");
        printf("3. Edit Existing Record\n");
        printf("4. Delete Record\n");
        printf("0. Exit\n");
        printf("Enter Choice: "); scanf("%d", &choice);

        if      (choice == 1) addRecord();
        else if (choice == 2) viewRecords();
        else if (choice == 3) editRecord();
        else if (choice == 4) deleteRecord();

    } while (choice != 0);

    printf("Goodbye!\n");
    return 0;
}
