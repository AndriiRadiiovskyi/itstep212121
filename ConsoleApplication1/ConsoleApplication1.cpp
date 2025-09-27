#1
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введіть число: ";
    cin >> n;

    for (int i = 0; i <= n; i++) {
        cout << i << " ";
    }

    return 0;
}
#2
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Введіть першу межу діапазону: ";
    cin >> a;
    cout << "Введіть другу межу діапазону: ";
    cin >> b;

    int start = min(a, b);
    int end = max(a, b);

    cout << "Всі числа з діапазону:\n";
    for (int i = start; i <= end; i++) {
        cout << i << " ";
    }

    cout << "\nПарні числа:\n";
    for (int i = start; i <= end; i++) {
        if (i % 2 == 0) cout << i << " ";
    }

    cout << "\nНепарні числа:\n";
    for (int i = start; i <= end; i++) {
        if (i % 2 != 0) cout << i << " ";
    }

    cout << "\nЧисла, кратні 7:\n";
    for (int i = start; i <= end; i++) {
        if (i % 7 == 0) cout << i << " ";
    }

    return 0;
}
#3
#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Введіть дві межі діапазону: ";
    cin >> a >> b;

    int start = min(a, b);
    int end = max(a, b);
    int sum = 0;

    for (int i = start; i <= end; i++) {
        sum += i;
    }

    cout << "Сума всіх чисел діапазону: " << sum << endl;
    return 0;
}
#4
#include <iostream>
using namespace std;

int main() {
    int number, sum = 0;

    cout << "Вводьте числа (0 — завершення):\n";
    while (true) {
        cin >> number;
        if (number == 0) break;
        sum += number;
    }

    cout << "Сума введених чисел: " << sum << endl;
    return 0;
}
#5
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int number = rand() % 500 + 1;
    int guess, tries = 0;

    cout << "Вгадай число (від 1 до 500). Введи 0 для виходу.\n";

    do {
        cout << "Ваше число: ";
        cin >> guess;
        if (guess == 0) {
            cout << "Гра завершена. Було загадано: " << number;
            break;
        }

        tries++;

        if (guess < number) cout << "Більше\n";
        else if (guess > number) cout << "Менше\n";
        else cout << "Вгадали з " << tries << " спроб!\n";

    } while (guess != number);

    return 0;
}

#6
#include <iostream>
using namespace std;

int main() {
    int choice;
    double amount;

    const double usd_to_uah = 38.0;
    const double eur_to_uah = 40.0;

    do {
        cout << "\n--- Конвертер валют ---\n";
        cout << "1. Гривні -> Долари\n";
        cout << "2. Долари -> Гривні\n";
        cout << "3. Гривні -> Євро\n";
        cout << "4. Євро -> Гривні\n";
        cout << "0. Вихід\n";
        cout << "Ваш вибір: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Сума в гривнях: ";
            cin >> amount;
            cout << "У доларах: " << amount / usd_to_uah << endl;
            break;
        case 2:
            cout << "Сума в доларах: ";
            cin >> amount;
            cout << "У гривнях: " << amount * usd_to_uah << endl;
            break;
        case 3:
            cout << "Сума в гривнях: ";
            cin >> amount;
            cout << "У євро: " << amount / eur_to_uah << endl;
            break;
        case 4:
            cout << "Сума в євро: ";
            cin >> amount;
            cout << "У гривнях: " << amount * eur_to_uah << endl;
            break;
        case 0:
            cout << "До побачення!\n";
            break;
        default:
            cout << "Невірний вибір. Спробуйте ще раз.\n";
        }
    } while (choice != 0);

    return 0;
}
