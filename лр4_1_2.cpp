#include <iostream>
#include <string>
using namespace std;

class B1
{
protected:
    string name;
public:
    B1()
    {
        cout << "Конструктор B1\n";
    }

    void init()
    {
        cout << "Введіть ім'я: ";
        cin >> name;
    }

    void print()
    {
        cout << "Ім'я: " << name << endl;
    }

    ~B1()
    {
        cout << "Деструктор B1\n";
    }
};

class B2
{
protected:
    double price;
public:
    B2()
    {
        cout << "Конструктор B2\n";
    }

    void init()
    {
        cout << "Введіть ціну: ";
        cin >> price;
    }

    void print()
    {
        cout << "Ціна: " << price << endl;
    }

    ~B2()
    {
        cout << "Деструктор B2\n";
    }
};

class B3
{
protected:
    int rik;
public:
    B3()
    {
        cout << "Конструктор B3\n";
    }

    void init()
    {
        cout << "Введіть рік випуску: ";
        cin >> rik;
    }

    bool print()
    {
        cout << "Рік випуску менший за 2017\n";
        if (rik < 2017)
        {
            return true;
        }
        return false;
    }

    ~B3()
    {
        cout << "Деструктор B3\n";
    }
};

class D1 : public B1, public B2
{
protected:
    double probig;
public:
    D1()
    {
        cout << "Конструктор D1\n";
    }

    void init()
    {
        B1::init();
        B2::init();

        int choice = 0;
        while (choice != 3)
        {
            cout << "Оберіть дію:\n1 - Нульовий пробіг\n2 - Ввести пробіг\n3 - Вихід\n";
            cin >> choice;

            switch (choice)
            {
            case 1:
                probig = 0;
                cout << "Пробіг встановлено на 0.\n";
                break;

            case 2:
                cout << "Введіть пробіг машини: ";
                cin >> probig;
                break;

            case 3:
                cout << "Вихід...\n";
                break;

            default:
                cout << "Невірний вибір. Спробуйте ще раз.\n";
                break;
            }
        }

        cout << " Ініціалізація D1 \n";
    }

    void print()
    {
        B1::print();
        B2::print();
        cout << " пробіг D1: " << probig << endl;
    }

    ~D1()
    {
        cout << "Деструктор D1\n";
    }
};

class D2 : public B3
{
protected:
    double znyzka;
public:
    D2()
    {
        cout << "Конструктор D2\n";
    }

    void init()
    {
        B3::init();
        cout << " Ініціалізація D2 \n";
        cout << "введiть знижку: ";
        cin >> znyzka;
    }

    void print()
    {
        B3::print();
        cout << " Дані D2 \n";
        cout << "Знижка: " << znyzka << endl;
    }

    ~D2()
    {
        cout << "Деструктор D2\n";
    }

    double getZnyzka() const { return znyzka; }
};

class D3 : public D1, public D2
{
protected:
    int loshadinisyly;
public:
    D3()
    {
        cout << "Конструктор D3\n";
    }

    void zprice()
    {
        double zagalprice = 0;

        if (B2::price < D2::getZnyzka())
        {
            cout << "Знижка перевищує ціну, знижка скинута до 0\n";
        }

        zagalprice = B2::price - D2::getZnyzka();

        cout << "Загальна ціна \n" << zagalprice << endl;
    }

    void init()
    {
        cout << "Ініціалізація D3\n";
        D1::init();
        D2::init();
        cout << "Введіть кількість конячих сил\n";
        cin >> loshadinisyly;
    }

    void print()
    {
        cout << "Дані D3 \n";
        D1::print();
        D2::print();
        cout << "Кількість конячих сил: " << loshadinisyly << endl;
        zprice();
    }

    ~D3()
    {
        cout << "Деструктор D3\n";
    }
};

int main()
{
    setlocale(LC_ALL, "");
    D3 object;
    object.init();
    object.print();
    cout << "Виконано множинне наслідування \n";
    return 0;
}
