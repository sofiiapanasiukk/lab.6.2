#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// --- 1️⃣ Функція для генерації масиву випадкових чисел ---
void generateArray(int arr[], int n, int low, int high) {
    for (int i = 0; i < n; i++) {
        arr[i] = low + rand() % (high - low + 1);
    }
}

// --- 2️⃣ Функція для виведення масиву ---
void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << setw(4) << arr[i];
    }
    cout << endl;
}

// --- 3️⃣ Функція для пошуку індексу мінімального елемента ---
int findMinIndex(const int arr[], int n) {
    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }
    return minIndex;
}

// --- 4️⃣ Функція для пошуку індексу максимального елемента ---
int findMaxIndex(const int arr[], int n) {
    int maxIndex = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

// --- 5️⃣ Функція для обчислення суми індексів мінімального і максимального ---
int sumOfMinMaxIndexes(const int arr[], int n) {
    int minIdx = findMinIndex(arr, n);
    int maxIdx = findMaxIndex(arr, n);
    return minIdx + maxIdx;
}

// --- Основна програма ---
int main() {
    srand((unsigned)time(0));  // ініціалізація генератора випадкових чисел

    const int N = 10;    // розмір масиву
    const int LOW = -50; // нижня межа діапазону
    const int HIGH = 50; // верхня межа діапазону

    int a[N]; // створюємо масив

    // 1. Генеруємо масив
    generateArray(a, N, LOW, HIGH);

    // 2. Виводимо початковий масив
    cout << "Initial array:\n";
    printArray(a, N);

    // 3. Обчислюємо суму індексів мінімального та максимального елементів
    int result = sumOfMinMaxIndexes(a, N);

    // 4. Виводимо результат
    cout << "\nSum of indexes of min and max elements = " << result << endl;

    return 0;
}
