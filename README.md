# uml1

Проєкт створено для лабораторної роботи №6 з дисципліни «Інформаційні UML та GitHub технології».

Мета проєкту — розробити UML-діаграму класів та реалізувати її мовою C++.

## Опис проєкту

У проєкті реалізовано ієрархію класів для роботи з даними різних типів та динамічними масивами об'єктів.

Реалізовані класи:

- BaseData — абстрактний базовий клас для роботи з даними;
- IntData — клас для зберігання цілого значення;
- DoubleData — клас для зберігання дробового значення;
- BaseArray — базовий клас для роботи з динамічними масивами;
- IntArray — клас для роботи з масивом об'єктів IntData;
- DoubleArray — клас для роботи з масивом об'єктів DoubleData.

У класах реалізовано:

- введення даних з консолі;
- виведення даних;
- set-методи для призначення значень;
- get-методи для повернення значень;
- роботу з динамічними масивами об'єктів.

## Структура проєкту

- src/BaseData.h
- src/BaseData.cpp
- src/IntData.h
- src/IntData.cpp
- src/DoubleData.h
- src/DoubleData.cpp
- src/BaseArray.h
- src/BaseArray.cpp
- src/IntArray.h
- src/IntArray.cpp
- src/DoubleArray.h
- src/DoubleArray.cpp
- src/test_data.cpp
- class_diagram.png

## Збірка

Для збірки програми можна використати команду:

g++ src/test_data.cpp src/BaseData.cpp src/IntData.cpp src/DoubleData.cpp src/BaseArray.cpp src/IntArray.cpp src/DoubleArray.cpp -o test_data

## Запуск

Після збірки програму можна запустити командою:

./test_data

## UML-діаграма

Файл class_diagram.png містить UML-діаграму класів проєкту.