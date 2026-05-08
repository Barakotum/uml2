#include <iostream>
#include "StreamConsoleWriter.h"
#include "StreamBinaryFileWriter.h"
#include "ComponentWriter.h"
#include "ClientWriter.h"

using namespace std;

int main()
{
    const char* text = "Hello from UML laboratory work 7";

    cout << "Testing StreamConsoleWriter" << endl;

    StreamConsoleWriter consoleWriter;
    ComponentWriter consoleComponent(&consoleWriter);
    ClientWriter consoleClient(&consoleComponent);

    consoleClient.testWrite("", text);

    cout << endl;

    cout << "Testing StreamBinaryFileWriter" << endl;

    StreamBinaryFileWriter fileWriter;
    ComponentWriter fileComponent(&fileWriter);
    ClientWriter fileClient(&fileComponent);

    fileClient.testWrite("output.bin", text);

    return 0;
}