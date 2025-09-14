#include <iostream>
#include <string>
#include <vector>
#include <numeric>
#include <cmath>

// 📌 Часть A
// Дай определения в виде комментариев в начале кода:

// Класс (Class):
// Это шаблон или план для создания объектов. Он определяет свойства (данные)
// и поведение (методы), которыми будут обладать все объекты этого типа.
// Реальный пример: Чертёж дома. Чертёж сам по себе не является домом,
// но он содержит всю необходимую информацию для его постройки: сколько
// комнат, где окна, какой материал использовать и т.д.

// Объект (Object):
// Это конкретный экземпляр класса. Это "живой" объект, созданный по
// чертежу класса. У каждого объекта есть свои уникальные значения свойств,
// но он использует те же методы, что и другие объекты своего класса.
// Реальный пример: Сам построенный дом. Это конкретное здание,
// которое было создано по чертежу (классу). У каждого дома, построенного
// по одному чертежу, могут быть разные цвета стен, но они все имеют
// одинаковое количество комнат и расположение окон.

// Инкапсуляция (Encapsulation):
// Это принцип, который объединяет данные и методы, работающие с этими
// данными, в единый блок (класс) и скрывает внутреннее устройство объекта
// от внешнего мира. Доступ к данным осуществляется только через
// специальные публичные методы (геттеры и сеттеры).
// Реальный пример: Капсула лекарства. Внутри капсулы находится
// действующее вещество (данные), но чтобы принять лекарство, вам не
// нужно знать его химический состав — вы просто проглатываете капсулу.
// Взаимодействие с лекарством происходит через её оболочку.

// Наследование (Inheritance):
// Это механизм, который позволяет новому классу (потомку) наследовать
// свойства и методы существующего класса (родителя). Это помогает
// повторно использовать код и создавать иерархию классов.
// Реальный пример: Наследование в семье. Ребёнок наследует
// определённые черты от своих родителей (например, цвет глаз). Он
// также имеет свои уникальные черты, которых нет у родителей. Класс "Человек"
// может иметь потомков "Студент" или "Учитель", которые наследуют общие
// свойства (имя, возраст), но имеют свои уникальные.

// Полиморфизм (Polymorphism):
// Это возможность использовать один и тот же интерфейс для различных
// типов данных. Это означает, что один и тот же метод может иметь
// разную реализацию в разных классах-наследниках.
// Реальный пример: Кнопка на пульте. Нажатие одной и той же кнопки
// "Play" на разных устройствах (DVD-плеер, телевизор, игровая приставка)
// приводит к разному действию, хотя команда одна и та же.

// Абстракция (Abstraction):
// Это принцип, который фокусируется на существенных характеристиках
// объекта и скрывает несущественные детали. Мы работаем с объектом
// на высоком уровне, не вдаваясь в подробности его внутренней
// реализации.
// Реальный пример: Управление автомобилем. Чтобы управлять
// машиной, вам нужно знать, как использовать руль, педали газа и тормоза.
// Вам не обязательно знать, как работает двигатель, как он преобразует
// топливо в энергию. Все эти сложные детали скрыты от водителя, и он
// взаимодействует с автомобилем на абстрактном уровне.

// ---

// 📌 Часть B
// B1. Класс «Студент»
class Student {
public:
    // Конструктор
    Student(const std::string& name, int age) 
        : name(name), age(age) {}

    // Метод для добавления оценки
    void addGrade(double grade) {
        grades.push_back(grade);
    }

    // Метод для вычисления среднего балла
    double calculateAverageGrade() const {
        if (grades.empty()) {
            return 0.0;
        }
        double sum = std::accumulate(grades.begin(), grades.end(), 0.0);
        return sum / grades.size();
    }

    // Метод для вывода информации о студенте
    void printInfo() const {
        std::cout << "Имя: " << name << ", Возраст: " << age << std::endl;
        std::cout << "Оценки: ";
        for (double grade : grades) {
            std::cout << grade << " ";
        }
        std::cout << std::endl;
        std::cout << "Средний балл: " << calculateAverageGrade() << std::endl;
    }

protected:
    std::string name;
    int age;
    std::vector<double> grades;
};

// B2. Наследование — «Студент» и «Аспирант»
class GraduateStudent : public Student {
public:
    GraduateStudent(const std::string& name, int age, const std::string& thesisTopic)
        : Student(name, age), thesisTopic(thesisTopic) {}

    // Метод для защиты диссертации
    void defendThesis() const {
        std::cout << name << " успешно защитил диссертацию на тему: '" << thesisTopic << "'." << std::endl;
    }

private:
    std::string thesisTopic;
};

// B3. Полиморфизм — «Животные»
// Базовый класс Animal
class Animal {
public:
    // Виртуальный метод make_sound(), который будет переопределен в дочерних классах
    virtual void makeSound() const = 0; // Сделаем его чисто виртуальным для абстракции

    // Виртуальный деструктор для корректного удаления объектов
    virtual ~Animal() = default;
};

// Подкласс Dog
class Dog : public Animal {
public:
    void makeSound() const override {
        std::cout << "Гав-гав!" << std::endl;
    }
};

// Подкласс Cat
class Cat : public Animal {
public:
    void makeSound() const override {
        std::cout << "Мяу-мяу!" << std::endl;
    }
};

// Подкласс Cow
class Cow : public Animal {
public:
    void makeSound() const override {
        std::cout << "Му-у-у!" << std::endl;
    }
};

// B4. Инкапсуляция — «Банк»
class BankAccount {
public:
    // Конструктор
    BankAccount(double initialBalance = 0) : _balance(initialBalance) {}

    // Метод для пополнения
    void deposit(double amount) {
        if (amount > 0) {
            _balance += amount;
            std::cout << "Внесено: " << amount << ". Новый баланс: " << _balance << std::endl;
        } else {
            std::cout << "Некорректная сумма для пополнения." << std::endl;
        }
    }

    // Метод для снятия (с проверкой)
    void withdraw(double amount) {
        if (amount > 0 && amount <= _balance) {
            _balance -= amount;
            std::cout << "Снято: " << amount << ". Новый баланс: " << _balance << std::endl;
        } else if (amount > _balance) {
            std::cout << "Ошибка: недостаточно средств." << std::endl;
        } else {
            std::cout << "Некорректная сумма для снятия." << std::endl;
        }
    }

    // Геттер для получения баланса
    double getBalance() const {
        return _balance;
    }

private:
    double _balance; // Приватное поле
};

// ---

// 📌 Часть C
// C1. Абстракция — «Фигуры»
class Shape {
public:
    // Абстрактный метод для вычисления площади
    virtual double area() const = 0;

    // Виртуальный деструктор
    virtual ~Shape() = default;
};

class Circle : public Shape {
public:
    Circle(double radius) : radius(radius) {}
    double area() const override {
        return M_PI * radius * radius;
    }
private:
    double radius;
};

class Rectangle : public Shape {
public:
    Rectangle(double width, double height) : width(width), height(height) {}
    double area() const override {
        return width * height;
    }
private:
    double width;
    double height;
};

class Triangle : public Shape {
public:
    Triangle(double side1, double side2, double side3) : a(side1), b(side2), c(side3) {}
    double area() const override {
        // Формула Герона для площади треугольника
        double s = (a + b + c) / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
private:
    double a, b, c;
};

// C2. Мини-проект «Университет»
class Person {
public:
    Person(const std::string& name) : name(name) {}
    std::string getName() const { return name; }
protected:
    std::string name;
};

class StudentPerson : public Person {
public:
    StudentPerson(const std::string& name) : Person(name) {}
};

class Teacher : public Person {
public:
    Teacher(const std::string& name) : Person(name) {}
};

class Course {
public:
    Course(const std::string& title, Teacher* teacher) : title(title), teacher(teacher) {}

    void addStudent(StudentPerson* student) {
        students.push_back(student);
    }

    void showStudents() const {
        std::cout << "Студенты на курсе '" << title << "':" << std::endl;
        for (const auto& student : students) {
            std::cout << "- " << student->getName() << std::endl;
        }
    }

    void showTeacher() const {
        if (teacher) {
            std::cout << "Курс ведет: " << teacher->getName() << std::endl;
        }
    }
private:
    std::string title;
    Teacher* teacher;
    std::vector<StudentPerson*> students;
};

int main() {
    // Демонстрация Части B1
    std::cout << "--- Демонстрация B1: Класс 'Студент' ---" << std::endl;
    Student student1("Алексей", 20);
    student1.addGrade(5.0);
    student1.addGrade(4.5);
    student1.addGrade(5.0);
    student1.printInfo();
    std::cout << std::endl;

    // Демонстрация Части B2
    std::cout << "--- Демонстрация B2: Наследование 'Аспирант' ---" << std::endl;
    GraduateStudent gradStudent("Мария", 25, "Исследование искусственного интеллекта");
    gradStudent.addGrade(5.0);
    gradStudent.addGrade(5.0);
    gradStudent.printInfo();
    gradStudent.defendThesis();
    std::cout << std::endl;

    // Демонстрация Части B3
    std::cout << "--- Демонстрация B3: Полиморфизм 'Животные' ---" << std::endl;
    std::vector<Animal*> animals;
    animals.push_back(new Dog());
    animals.push_back(new Cat());
    animals.push_back(new Cow());

    for (const auto& animal : animals) {
        animal->makeSound();
    }
    // Очистка памяти
    for (const auto& animal : animals) {
        delete animal;
    }
    std::cout << std::endl;

    // Демонстрация Части B4
    std::cout << "--- Демонстрация B4: Инкапсуляция 'Банк' ---" << std::endl;
    BankAccount account(100.0);
    std::cout << "Начальный баланс: " << account.getBalance() << std::endl;
    account.deposit(50.0);
    account.withdraw(75.0);
    account.withdraw(100.0); // Попытка снять больше, чем есть
    std::cout << "Конечный баланс: " << account.getBalance() << std::endl;
    std::cout << std::endl;

    // Демонстрация Части C1
    std::cout << "--- Демонстрация C1: Абстракция 'Фигуры' ---" << std::endl;
    Circle circle(5.0);
    Rectangle rectangle(4.0, 6.0);
    Triangle triangle(3.0, 4.0, 5.0);
    
    std::cout << "Площадь круга: " << circle.area() << std::endl;
    std::cout << "Площадь прямоугольника: " << rectangle.area() << std::endl;
    std::cout << "Площадь треугольника: " << triangle.area() << std::endl;
    std::cout << std::endl;

    // Демонстрация Части C2
    std::cout << "--- Демонстрация C2: Мини-проект 'Университет' ---" << std::endl;
    Teacher profSmith("Смит");
    StudentPerson studentA("Иван");
    StudentPerson studentB("Анна");

    Course cppCourse("C++ Programming", &profSmith);
    cppCourse.showTeacher();
    cppCourse.addStudent(&studentA);
    cppCourse.addStudent(&studentB);
    cppCourse.showStudents();
    
    return 0;
}