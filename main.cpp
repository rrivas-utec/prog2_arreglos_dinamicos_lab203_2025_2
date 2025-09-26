#include <iostream>

void imprimir_arreglo(int arreglo[], int tam) {
    for (int i = 0; i < tam; i++) {
        std::cout << arreglo[i] << " ";
    }
    std::cout << std::endl;
}

void ejemplo_arreglo_dinamicos() {
    int n = 3;
    int* arr = new int[n]{10, 20, 30};
    imprimir_arreglo(arr, n);
    // Agregar un nuevo valor
    int x = 50;
    // 1. Crear el arreglo temporal
    int* temp = new int[n+1];
    for (int i = 0; i < n; i++) {
        temp[i] = arr[i];
    }
    temp[n] = x;
    delete[] arr;
    arr = temp;
    ++n;
    imprimir_arreglo(arr, n);
    // Eliminar un valor
    temp = new int[n-1];
    for (int i = 0; i < n-1; i++) {
        temp[i] = arr[i];
    }
    delete[] arr;
    arr = temp;
    --n;
    imprimir_arreglo(arr, n);
}

void push_back(int*& arr, int& n, int valor) {
    int* temp = new int[n+1];
    for (int i = 0; i < n; i++) {
        temp[i] = arr[i];
    }
    temp[n] = valor;
    delete[] arr;
    arr = temp;
    ++n;
}

void pop_back(int*& arr, int& n) {
    int* temp = new int[n-1];
    for (int i = 0; i < n-1; i++) {
        temp[i] = arr[i];
    }
    delete[] arr;
    arr = temp;
    --n;
}

void insert(int*& arr, int& n, int pos, int valor) {
    int* temp = new int[n+1];
    int i = 0;
    for (; i < pos; ++i) {
        temp[i] = arr[i];
    }
    temp[pos] = valor;
    for (int j = pos + 1; j < n + 1; ++j, ++i) {
        temp[j] = arr[i];
    }
    delete[] arr;
    arr = temp;
    ++n;
}

void erase(int*& arr, int& n, int pos) {

}

void ejemplo_2_arreglo_dinamicos() {
    int* arr = nullptr;
    int n = 0;
    push_back(arr, n, 100);
    push_back(arr, n, 200);
    push_back(arr, n, 300);
    imprimir_arreglo(arr, n);
    pop_back(arr, n);
    imprimir_arreglo(arr, n);
    insert(arr, n, 0, 50);
    insert(arr, n, 2, 150);
    imprimir_arreglo(arr, n);
}


int main() {
    // ejemplo_arreglo_dinamicos();
    ejemplo_2_arreglo_dinamicos();
    return 0;
}
