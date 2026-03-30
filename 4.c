#include <stdio.h>

int main() {
    int n, i;
    float jumlah = 0, rata;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    int arr[n];

    for(i = 0; i < n; i++) {
        printf("Data ke-%d: ", i+1);
        scanf("%d", &arr[i]);
        jumlah += arr[i];
    }

    rata = jumlah / n;

    printf("Rata-rata = %.2f", rata);

    return 0;
}