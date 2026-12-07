#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

typedef struct {
    int occupied;
    int key;
    char name[50];
    char dept[30];
} Employee;

int hashFunc(int key, int m) {
    return key % m;
}

void insertEmployee(Employee ht[], int m, int key, const char name[], const char dept[]) {
    int idx = hashFunc(key, m);
    int start = idx;

    while (ht[idx].occupied) {
        if (ht[idx].key == key) {
            printf("Duplicate key %d skipped.\n", key);
            return;
        }
        idx = (idx + 1) % m;
        if (idx == start) {
            printf("Table is full. Cannot insert %d.\n", key);
            return;
        }
    }

    ht[idx].occupied = 1;
    ht[idx].key = key;
    strcpy(ht[idx].name, name);
    strcpy(ht[idx].dept, dept);
    printf("Inserted key %d at slot %02d.\n", key, idx);
}

int searchEmployee(const Employee ht[], int m, int key) {
    int idx = hashFunc(key, m);
    int start = idx;

    while (ht[idx].occupied) {
        if (ht[idx].key == key) {
            return idx;
        }
        idx = (idx + 1) % m;
        if (idx == start) {
            break;
        }
    }
    return -1;
}

void displayTable(const Employee ht[], int m) {
    printf("\nSlot  Key   Name                 Department\n");
    printf("-----------------------------------------------\n");
    for (int i = 0; i < m; i++) {
        if (ht[i].occupied) {
            printf("%02d    %-5d %-20s %-15s\n", i, ht[i].key, ht[i].name, ht[i].dept);
        } else {
            printf("%02d    ---   Empty                ---\n", i);
        }
    }
    printf("\n");
}

int main() {
    Employee ht[MAX_SIZE] = {0}; // Sets all occupied flags to 0
    int m, n;

    printf("Enter table size m (2 to %d): ", MAX_SIZE);
    scanf("%d", &m);

    printf("Enter number of employees n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int key;
        char name[50], dept[30];

        printf("\nEmployee %d (key name dept): ", i + 1);
        scanf("%d %49s %29s", &key, name, dept);
        insertEmployee(ht, m, key, name, dept);
    }

    displayTable(ht, m);

    int target;
    printf("Enter key to search (-1 to quit): ");
    while (scanf("%d", &target) == 1 && target != -1) {
        int pos = searchEmployee(ht, m, target);
        if (pos != -1) {
            printf("Found at slot %02d: %s (%s)\n", pos, ht[pos].name, ht[pos].dept);
        } else {
            printf("Key %d not found.\n", target);
        }
        printf("Enter key to search (-1 to quit): ");
    }

    return 0;
}
