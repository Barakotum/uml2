#include <iostream>
#include <cstring>
#include "StreamConsoleWriter.h"

using namespace std;

StreamConsoleWriter::StreamConsoleWriter()
{
    m_opened = false;
}

StreamConsoleWriter::~StreamConsoleWriter()
{
    Close();
}

bool StreamConsoleWriter::Open(const char* FileName, int mode)
{
    m_opened = true;
    cout << "Console writer opened" << endl;
    return true;
}

void StreamConsoleWriter::Close()
{
    if (m_opened)
    {
        cout << "Console writer closed" << endl;
        m_opened = false;
    }
}

bool StreamConsoleWriter::Write(void* Buffer, int BufferSize)
{
    if (!m_opened || Buffer == nullptr || BufferSize <= 0)
    {
        return false;
    }

    char* text = static_cast<char*>(Buffer);

    cout << "Writing data to console: ";

    for (int i = 0; i < BufferSize; i++)
    {
        cout << text[i];
    }

    cout << endl;

    return true;
}