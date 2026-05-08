#include <iostream>
#include "StreamBinaryFileWriter.h"

using namespace std;

StreamBinaryFileWriter::StreamBinaryFileWriter()
{
    m_opened = false;
}

StreamBinaryFileWriter::~StreamBinaryFileWriter()
{
    Close();
}

bool StreamBinaryFileWriter::Open(const char* FileName, int mode)
{
    const char* name = FileName;

    if (name == nullptr || name[0] == '\0')
    {
        name = "output.bin";
    }

    m_file.open(name, ios::binary);

    if (!m_file.is_open())
    {
        m_opened = false;
        return false;
    }

    m_opened = true;
    cout << "File writer opened: " << name << endl;

    return true;
}

void StreamBinaryFileWriter::Close()
{
    if (m_opened)
    {
        m_file.close();
        m_opened = false;
        cout << "File writer closed" << endl;
    }
}

bool StreamBinaryFileWriter::Write(void* Buffer, int BufferSize)
{
    if (!m_opened || Buffer == nullptr || BufferSize <= 0)
    {
        return false;
    }

    m_file.write(static_cast<char*>(Buffer), BufferSize);

    if (!m_file.good())
    {
        return false;
    }

    cout << "Data written to file" << endl;

    return true;
}