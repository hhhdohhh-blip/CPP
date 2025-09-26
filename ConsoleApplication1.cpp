#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "Выберите задачу:" << endl;
    cout << "1. Минимум из двух чисел" << endl;
    cout << "2. Четное или нечетное" << endl;
    cout << "3. Сумма чисел от 1 до N" << endl;
    cout << "4. Таблица умножения" << endl;
    cout << "5. Факториал числа" << endl;
    cout << "6. Количество гласных" << endl;
    cout << "7. Разворот строки" << endl;
    cout << "8. Максимум в массиве" << endl;
    cout << "9. Сумма элементов массива" << endl;
    cout << "10. Поиск элемента в массиве" << endl;
    cout << "Введите номер: ";
    cin >> choice;

    if (choice == 1) {
        int a, b;
        cout << "Введите два числа: ";
        cin >> a >> b;
        if (a < b) cout << "Меньшее число: " << a;
        else cout << "Меньшее число: " << b;
    }

    if (choice == 2) {
        int num;
        cout << "Введите число: ";
        cin >> num;
        if (num % 2 == 0) cout << "Число четное";
        else cout << "Число нечетное";
    }

    if (choice == 3) {
        int n, sum = 0;
        cout << "Введите N: ";
        cin >> n;
        for (int i = 1; i <= n; i++) sum += i;
        cout << "Сумма = " << sum;
    }

    if (choice == 4) {
        int n;
        cout << "Введите число N: ";
        cin >> n;
        for (int i = 1; i <= 10; i++) {
            cout << n << " * " << i << " = " << n * i << endl;
        }
    }

    if (choice == 5) {
        int n;
        long long fact = 1;
        cout << "Введите число N: ";
        cin >> n;
        for (int i = 1; i <= n; i++) fact *= i;
        cout << "Факториал = " << fact;
    }

    if (choice == 6) {
        string s;
        cout << "Введите строку: ";
        cin >> s;
        int count = 0;
        string vowels = "aeiouаеёиоуыэюя";
        for (int i = 0; i < s.size(); i++) {
            for (int j = 0; j < vowels.size(); j++) {
                if (s[i] == vowels[j]) count++;
            }
        }
        cout << "Гласных: " << count;
    }

    if (choice == 7) {
        string s;
        cout << "Введите строку: ";
        cin >> s;
        cout << "Разворот: ";
        for (int i = s.size() - 1; i >= 0; i--) {
            cout << s[i];
        }
    }

    if (choice == 8) {
        int n;
        cout << "Введите размер массива: ";
        cin >> n;
        int* arr = new int[n];
        cout << "Введите элементы: ";
        for (int i = 0; i < n; i++) cin >> arr[i];
        int maxVal = arr[0];
        for (int i = 1; i < n; i++) if (arr[i] > maxVal) maxVal = arr[i];
        cout << "Максимум: " << maxVal;
        delete[] arr;
    }

    if (choice == 9) {
        int n, sum = 0;
        cout << "Введите размер массива: ";
        cin >> n;
        int* arr = new int[n];
        cout << "Введите элементы: ";
        for (int i = 0; i < n; i++) cin >> arr[i];
        for (int i = 0; i < n; i++) sum += arr[i];
        cout << "Сумма элементов: " << sum;
        delete[] arr;
    }

    if (choice == 10) {
        int n, x, found = 0;
        cout << "Введите размер массива: ";
        cin >> n;
        int* arr = new int[n];
        cout << "Введите элементы: ";
        for (int i = 0; i < n; i++) cin >> arr[i];
        cout << "Введите число для поиска: ";
        cin >> x;
        for (int i = 0; i < n; i++) if (arr[i] == x) found = 1;
        if (found == 1) cout << "Число найдено";
        else cout << "Число не найдено";
        delete[] arr;
    }

    return 0;
}
