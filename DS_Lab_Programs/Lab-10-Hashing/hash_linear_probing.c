#include <stdio.h>
#define MAX 100
#define EMPTY -1

int main(void) {
    int table[MAX], m, n, i, key, address, probes;
    printf("Enter hash table size (maximum %d): ", MAX);
    scanf("%d", &m);
    if (m < 1 || m > MAX) { printf("Invalid table size.\n"); return 1; }
    for (i = 0; i < m; i++) table[i] = EMPTY;

    printf("Enter number of employee keys: ");
    scanf("%d", &n);
    if (n < 0 || n > m) { printf("Number of keys must be between 0 and table size.\n"); return 1; }

    for (i = 0; i < n; i++) {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);
        if (key < 1000 || key > 9999) {
            printf("Key must contain exactly 4 digits. Try this key again.\n");
            i--;
            continue;
        }
        address = key % m;
        probes = 0;
        while (table[address] != EMPTY && probes < m) {
            address = (address + 1) % m;
            probes++;
        }
        if (probes == m) {
            printf("Hash table is full; key %d could not be inserted.\n", key);
        } else {
            table[address] = key;
            printf("Key %d inserted at address %02d.\n", key, address);
        }
    }

    printf("\nHash Table:\nAddress\tKey\n");
    for (i = 0; i < m; i++) {
        if (i < 10) printf("0%d\t", i);
        else printf("%d\t", i);
        if (table[i] == EMPTY) printf("EMPTY\n");
        else printf("%d\n", table[i]);
    }
    return 0;
}
