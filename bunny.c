//Rashad Badalzade X07POF 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 100

typedef struct {
    char name[MAX_LEN];
    char poem[MAX_LEN];
    int eggs;
} Bunny;

void add_bunny() {
    FILE *fp = fopen("bunnies.txt", "a");
    Bunny b;
    
    printf("Enter name: ");
    scanf(" %[^\n]", b.name);
    printf("Enter poem: ");
    scanf(" %[^\n]", b.poem);
    b.eggs = 0;
    
    fprintf(fp, "%s|%s|%d\n=====\n", b.name, b.poem, b.eggs);
    fclose(fp);
    printf("Added!\n");
}

void list_bunnies() {
    FILE *fp = fopen("bunnies.txt", "r");
    if (!fp) {
        printf("No bunnies found!\n");
        return;
    }

    Bunny b;
    char separator[10];
    
    printf("\n--- BUNNY LIST ---\n");
    while(fscanf(fp, " %[^|]|%[^|]|%d\n", b.name, b.poem, &b.eggs) != EOF) {
        fscanf(fp, "%s\n", separator);
        printf("Name: %s\nPoem: %s\nEggs: %d\n\n", b.name, b.poem, b.eggs);
    }
    fclose(fp);
}

void delete_bunny() {
    char target[MAX_LEN];
    printf("Name to delete: ");
    scanf(" %[^\n]", target);

    FILE *fp = fopen("bunnies.txt", "r");
    if (!fp) {
        printf("No bunnies!\n");
        return;
    }

    Bunny b;
    char separator[10];
    int found = 0;
    FILE *temp = fopen("temp.txt", "w");
    
    while(fscanf(fp, " %[^|]|%[^|]|%d\n", b.name, b.poem, &b.eggs) != EOF) {
        fscanf(fp, "%s\n", separator);
        if(strcmp(b.name, target)) {
            fprintf(temp, "%s|%s|%d\n=====\n", b.name, b.poem, b.eggs);
        } else {
            found = 1;
        }
    }
    
    fclose(fp);
    fclose(temp);
    remove("bunnies.txt");
    rename("temp.txt", "bunnies.txt");
    printf(found ? "Deleted!\n" : "Not found!\n");
}

void modify_bunny() {
    char target[MAX_LEN];
    printf("Name to modify: ");
    scanf(" %[^\n]", target);

    FILE *fp = fopen("bunnies.txt", "r");
    if (!fp) {
        printf("No bunnies!\n");
        return;
    }

    Bunny b;
    char separator[10];
    int found = 0;
    FILE *temp = fopen("temp.txt", "w");

    while(fscanf(fp, " %[^|]|%[^|]|%d\n", b.name, b.poem, &b.eggs) != EOF) {
        fscanf(fp, "%s\n", separator);
        if(strcmp(b.name, target) == 0) {
            printf("New name (%s): ", b.name);
            scanf(" %[^\n]", b.name);
            printf("New poem (%s): ", b.poem);
            scanf(" %[^\n]", b.poem);
            printf("New eggs (%d): ", b.eggs);
            scanf("%d", &b.eggs);
            found = 1;
        }
        fprintf(temp, "%s|%s|%d\n=====\n", b.name, b.poem, b.eggs);
    }

    fclose(fp);
    fclose(temp);
    remove("bunnies.txt");
    rename("temp.txt", "bunnies.txt");
    printf(found ? "Updated!\n" : "Not found!\n");
}

int main() {
    remove("bunnies.txt");

    int choice;
    while(1) {
        printf("\n1. Add 2. List 3. Delete 4. Modify 5. Exit\nChoice: ");
        scanf("%d", &choice);
        getchar(); 
        
        switch(choice) {
            case 1: add_bunny(); break;
            case 2: list_bunnies(); break;
            case 3: delete_bunny(); break;
            case 4: modify_bunny(); break;
            case 5: exit(0);
            default: printf("Invalid!\n");
        }
    }
    return 0;
}