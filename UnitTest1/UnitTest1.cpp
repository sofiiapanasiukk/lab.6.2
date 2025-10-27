#include "pch.h"
#include "CppUnitTest.h"

// ==========================================================
// 1. ВСТАВЛЕНІ ФУНКЦІЇ З ВАШОГО ПРОЄКТУ (lab6.2.cpp)
// Ми копіюємо їх сюди, щоб тести могли їх викликати.
// ==========================================================

#include <cstdlib> // для rand()
#include <ctime>   // для time()
#include <stdexcept> // для обробки помилок

using namespace std; // Додаємо, оскільки ваші функції його використовують

// --- 1️⃣ Функція для генерації масиву випадкових чисел ---
void generateArray(int arr[], int n, int low, int high) {
    for (int i = 0; i < n; i++) {
        arr[i] = low + rand() % (high - low + 1);
    }
}

// --- 3️⃣ Функція для пошуку індексу мінімального елемента ---
int findMinIndex(const int arr[], int n) {
    if (n <= 0) {
        throw std::invalid_argument("Array size must be greater than 0");
    }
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
    if (n <= 0) {
        throw std::invalid_argument("Array size must be greater than 0");
    }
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

// ==========================================================
// 2. ВЛАСНЕ ЮНІТ-ТЕСТИ
// ==========================================================

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

// Використовуємо UnitTest1, оскільки так у вас на скріншоті
namespace UnitTest1
{
    TEST_CLASS(UnitTest1) // ... і тут також
    {
    public:

        // Тест для функції findMinIndex
        TEST_METHOD(TestFindMinIndex)
        {
            // Arrange
            const int n = 5;
            int arr[n] = { 10, 5, 20, 3, 50 }; // Мін. елемент '3' має індекс 3

            // Act
            int minIndex = findMinIndex(arr, n);

            // Assert
            Assert::AreEqual(3, minIndex);
        }

        // Тест для функції findMaxIndex
        TEST_METHOD(TestFindMaxIndex)
        {
            // Arrange
            const int n = 5;
            int arr[n] = { 10, 5, 20, 3, 50 }; // Макс. елемент '50' має індекс 4

            // Act
            int maxIndex = findMaxIndex(arr, n);

            // Assert
            Assert::AreEqual(4, maxIndex);
        }

        // Тест для головної функції sumOfMinMaxIndexes
        TEST_METHOD(TestSumOfMinMaxIndexes)
        {
            // Arrange
            const int n = 5;
            int arr[n] = { 10, 5, 20, 3, 50 }; // minIdx = 3, maxIdx = 4

            // Act
            int sum = sumOfMinMaxIndexes(arr, n);

            // Assert
            // Очікуємо 3 + 4 = 7
            Assert::AreEqual(7, sum);
        }

        // Ще один тест для суми, але з іншими даними
        TEST_METHOD(TestSumWithDifferentArray)
        {
            // Arrange
            const int n = 3;
            int arr[n] = { 100, 200, 50 }; // Min = 50 (індекс 2), Max = 200 (індекс 1)

            // Act
            int sum = sumOfMinMaxIndexes(arr, n);

            // Assert
            // Очікуємо 2 + 1 = 3
            Assert::AreEqual(3, sum); // <-- !! ВИПРАВЛЕНО: додав цей рядок
        }

        // Тест, що перевіряє генерацію масиву (чи числа в межах)
        TEST_METHOD(TestGenerateArrayBounds)
        {
            // Arrange
            srand((unsigned)time(0));
            const int n = 100;
            int arr[n];
            int low = -10;
            int high = 10;

            // Act
            generateArray(arr, n, low, high);

            // Assert
            for (int i = 0; i < n; i++)
            {
                Assert::IsTrue(arr[i] >= low, L"Число менше за нижню межу");
                Assert::IsTrue(arr[i] <= high, L"Число більше за верхню межу");
            }
        }

    }; // <-- !! ВИПРАВЛЕНО: відсутня дужка, що закриває TEST_CLASS

} // <-- !! ВИПРАВЛЕНО: відсутня дужка, що закриває namespace