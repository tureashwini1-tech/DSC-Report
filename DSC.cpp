#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void initialize() {
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int id) {
    int index = id % SIZE;
    int start = index;

    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;
        if (index == start) {
            printf("Hash table is full!\\n");
            return;
        }
    }

    hashTable[index] = id;
    printf("Book ID %d inserted at index %d\\n", id, index);
}

void search(int id) {
    int index = id % SIZE;
    int start = index;

    while (hashTable[index] != -1) {
        if (hashTable[index] == id) {
            printf("Book ID %d found at index %d\\n", id, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
            break;
    }
    printf("Book ID %d not found\\n", id);
}

void display() {
    printf("\\nIndex\\tBook ID\\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1)
            printf("%d\\tEmpty\\n", i);
        else
            printf("%d\\t%d\\n", i, hashTable[i]);
    }
}

int main() {
    int n, id, key;

    initialize();

    printf("Enter number of books: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter Book ID: ");
        scanf("%d", &id);
        insert(id);
    }

    display();

    printf("\\nEnter Book ID to search: ");
    scanf("%d", &key);
    search(key);

    return 0;
}
