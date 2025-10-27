#include <iostream>
#include <windows.h>
using namespace std;

int Min(int* a, const int size)
{
    int min = a[0];
    for (int i = 1; i < size; i++)
        if (a[i] < min)
            min = a[i];
    return min;
}

int Sum(int* a, int n) {
    int first = 0, last = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            if (first == -1) first = i;
            last = i;
        }
    }

    if (first == -1) return 0;

    int sum = 0;
    for (int i = first; i <= last; i++) { 
        sum += a[i];
    }

    return sum;
}

void move(int* a, int n) {
    int* temp = new int[n];
    int index = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] == 0) temp[index++] = a[i];
    }

    for (int i = 0; i < n; i++) {
        if (a[i] != 0) temp[index++] = a[i];
    }

    for (int i = 0; i < n; i++) {
        a[i] = temp[i];
    }

    delete[] temp;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "введіть кількість елементів масиву n: ";
    cin >> n;

    int* a = new int[n];
    cout << "введіть " << n << " елементів масиву:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int min = Min(a, n);
    cout << "мінімальний елемент масиву: " << min << endl;

    int sum = Sum(a, n);
    cout << "сума елементів: " << sum << endl;

    move(a, n);
    cout << "масив після перестановки:\n";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    delete[] a;
    return 0;
}
