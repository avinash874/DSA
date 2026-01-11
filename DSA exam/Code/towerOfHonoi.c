#include <stdio.h>

// Function to move disks
void towerOfHanoi(int n, char from_rod, char to_rod, char aux_rod) {
    if (n == 1) {
        printf("Move disk 1 from rod %c to rod %c\n", from_rod, to_rod);
        return;
    }
    // Move n-1 disks from 'from_rod' to 'aux_rod' using 'to_rod'
    towerOfHanoi(n - 1, from_rod, aux_rod, to_rod);
    
    // Move the nth disk from 'from_rod' to 'to_rod'
    printf("Move disk %d from rod %c to rod %c\n", n, from_rod, to_rod);
    
    // Move the n-1 disks from 'aux_rod' to 'to_rod' using 'from_rod'
    towerOfHanoi(n - 1, aux_rod, to_rod, from_rod);
}

int main() {
    int n; // Number of disks
    printf("Enter the number of disks: ");
    scanf("%d", &n);
    
    // Call the towerOfHanoi function
    towerOfHanoi(n, 'A', 'C', 'B'); // A, B, and C are rod names
    return 0;
}
