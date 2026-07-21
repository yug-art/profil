#include <iostream>
using namespace std;

// Fungsi untuk membagi array (partisi)
int partition(int arr[], int low, int high) {
    // Ambil elemen terakhir sebagai pivot
    int pivot = arr[high];
    int i = low - 1; // Indeks untuk elemen yang lebih kecil dari pivot

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

// Fungsi utama Quick Sort
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pivotIndex = partition(arr, low, high);
        quickSort(arr, low, pivotIndex - 1);
        quickSort(arr, pivotIndex + 1, high);
    }
}

// Fungsi untuk mencetak array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Fungsi untuk input array dari pengguna
void inputArray(int arr[], int size) {
    cout << "Masukkan " << size << " angka: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

// Fungsi utama (main)
int main() {
    int n;
    cout << "Masukkan jumlah elemen: ";
    cin >> n;

    int arr[n];  // Deklarasi array berukuran sesuai input

    inputArray(arr, n);

    cout << "Array sebelum disort: ";
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    cout << "Array setelah disort: ";
    printArray(arr, n);

    return 0;
}