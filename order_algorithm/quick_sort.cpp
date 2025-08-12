#include <iostream>
#include <vector>
using namespace std;

// Función para intercambiar dos elementos
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Función de partición (Lomuto partition scheme)
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high];  // Se elige el último elemento como pivote
    int i = low - 1;        // Índice del elemento más pequeño

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);  // Coloca el pivote en su posición final
    return i + 1;
}

// Función principal de Quick Sort
void quick_sort(vector<int>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        // Ordenar recursivamente los subarreglos
        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
}


int main() {
    vector<int> arr = {10, 7, 8, 9, 1, 5};
    quick_sort(arr, 0, arr.size() - 1);

    cout << "Array ordenado: ";
    for (int x : arr) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}
