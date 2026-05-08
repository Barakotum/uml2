# uml2

Проєкт створено для лабораторної роботи №7 з дисципліни «Інформаційні UML та GitHub технології».

Мета проєкту — розробити UML-діаграми класів, компонентів та розгортання, а також реалізувати програмні модулі мовою C++.

## Опис проєкту

У проєкті реалізовано інтерфейс IStreamWriter для запису даних у потік.

Інтерфейс містить методи:

- Open(const char* FileName, int mode)
- Close()
- Write(void* Buffer, int BufferSize)

Також реалізовано класи:

- StreamConsoleWriter — виконує запис даних у консоль;
- StreamBinaryFileWriter — виконує запис даних у бінарний файл;
- ComponentWriter — використовує об'єкт типу IStreamWriter для виконання запису;
- ClientWriter — використовує ComponentWriter для запуску операції запису;
- test_writer.cpp — тестовий модуль програми.

## Діаграми

У проєкті додано такі UML-діаграми:

- class_diagram.png — модифікована UML-діаграма класів;
- component_diagram.png — UML-діаграма компонентів;
- deployment_diagram.png — UML-діаграма розгортання.

## Збірка

Для збірки програми можна використати команду:

g++ src/test_writer.cpp src/StreamConsoleWriter.cpp src/StreamBinaryFileWriter.cpp src/ComponentWriter.cpp src/ClientWriter.cpp -o test_writer

## Запуск

Після збірки програму можна запустити командою:

./test_writer