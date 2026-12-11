#include <iostream>
#include <string>

class Subscriber {
private:
    std::string name_;      // прізвище
    std::string init_;      // ініціали
    std::string nomer_;     // номер телефону
    std::string adress_;    // домашня адреса

public:
    Subscriber() : name_(""), init_(""), nomer_(""), adress_("") {}

    Subscriber(const std::string& name, const std::string& init,
               const std::string& nomer, const std::string& adress)
        : name_(name), init_(init), nomer_(nomer), adress_(adress) {}

    void setData(const std::string& name, const std::string& init,
                const std::string& nomer, const std::string& adress) {
        name_ = name;
        init_ = init;
        nomer_ = nomer;
        adress_ = adress;
    }

    std::string getName() const { return name_; }
    std::string getInit() const { return init_; }
    std::string getNomer() const { return nomer_; }
    std::string getAdress() const { return adress_; }

    void printInfo() const {
        std::cout << "Прізвище: " << name_ << "\n"
                  << "Ініціали: " << init_ << "\n"
                  << "Адреса:   " << adress_ << "\n";
    }
};

int main() {
    int m = 0;
    std::cout << "Введіть кількість абонентів (m): ";
    std::cin >> m;

    if (m <= 0) {
        std::cout << "Некоректна кількість.\n";
        return 1;
    }

    Subscriber* Phone = new Subscriber[m];

    std::cout << "\nВведення даних абонентів:\n";
    for (int i = 0; i < m; ++i) {
        std::string name, init, nomer, adress;
        std::cout << "\nАбонент #" << (i + 1) << ":\n";
        std::cout << "  Прізвище: ";
        std::cin >> name;
        std::cout << "  Ініціали (напр. І.П.): ";
        std::cin >> init;
        std::cout << "  Номер телефону: ";
        std::cin >> nomer;
        std::cout << "  Адреса: ";
        std::cin.ignore();
        std::getline(std::cin, adress);
        Phone[i].setData(name, init, nomer, adress);
    }

    std::string searchNomer;
    std::cout << "\nВведіть номер телефону для пошуку: ";
    std::cin >> searchNomer;

    bool found = false;
    for (int i = 0; i < m; ++i) {
        if (Phone[i].getNomer() == searchNomer) {
            std::cout << "\nЗнайдено абонента:\n";
            Phone[i].printInfo();
            found = true;
            break;
        }
    }

    if (!found) {
        std::cout << "\nАбонента з таким номером не знайдено.\n";
    }

    delete[] Phone;
    return 0;
}
