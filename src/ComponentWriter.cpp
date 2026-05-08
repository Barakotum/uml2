#include <iostream>
#include <cstring>
#include "ComponentWriter.h"

using namespace std;

ComponentWriter::ComponentWriter()
{
    m_writer = nullptr;
}

ComponentWriter::ComponentWriter(IStreamWriter* writer)
{
    m_writer = writer;
}

void ComponentWriter::setWriter(IStreamWriter* writer)
{
    m_writer = writer;
}

bool ComponentWriter::writeData(const char* fileName, const char* text)
{
    if (m_writer == nullptr || text == nullptr)
    {
        return false;
    }

    if (!m_writer->Open(fileName, 0))
    {
        cout << "Open error" << endl;
        return false;
    }

    int size = strlen(text);

    bool result = m_writer->Write((void*)text, size);

    m_writer->Close();

    return result;
}