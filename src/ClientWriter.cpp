#include <iostream>
#include "ClientWriter.h"

using namespace std;

ClientWriter::ClientWriter()
{
    m_component = nullptr;
}

ClientWriter::ClientWriter(ComponentWriter* component)
{
    m_component = component;
}

void ClientWriter::setComponent(ComponentWriter* component)
{
    m_component = component;
}

void ClientWriter::testWrite(const char* fileName, const char* text)
{
    if (m_component == nullptr)
    {
        cout << "Component is not set" << endl;
        return;
    }

    if (m_component->writeData(fileName, text))
    {
        cout << "Write operation completed" << endl;
    }
    else
    {
        cout << "Write operation failed" << endl;
    }
}