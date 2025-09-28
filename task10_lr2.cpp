#include <iostream>
using namespace std;

double cor(double a) {
    double low = 0, high = a, mid;
    for (int i = 0; i < 100; i++) {
        mid = (low + high) / 2;
        if (mid * mid == a) return mid;
        else if (mid * mid < a) low = mid;
        else if (mid * mid > a) high = mid;
    }
    return mid;
}

string check(double x1, double y1, double r, double x2, double y2, double R) {
    double distance = cor((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));

    if (distance + r <= R) {
        return "Да"; 
    }
    else if (distance + R <= r) {
        return "Да, но справедливо обратное для двух фигур" ; }
    else if (distance < r + R) {
        return "Фигуры пересекаются"; 
    }
    else {
        return "Ни одно условие не выполнено";
    }
}

int main()
 {
    setlocale(LC_ALL, "RU");
    double x1, y1, r, x2, y2, R;
    cout << "Введите координаты и радиус первого круга (x1 y1 r): ";
    cin >> x1 >> y1 >> r;
    cout << "Введите координаты и радиус второго круга (x2 y2 R): ";
    cin >> x2 >> y2 >> R;

    cout << check(x1, y1, r, x2, y2, R) << endl;
    return 0;
}