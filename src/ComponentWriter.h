#ifndef COMPONENTWRITER_H
#define COMPONENTWRITER_H

#include "IStreamWriter.h"

class ComponentWriter
{
private:
    IStreamWriter* m_writer;

public:
    ComponentWriter();
    ComponentWriter(IStreamWriter* writer);

    void setWriter(IStreamWriter* writer);
    bool writeData(const char* fileName, const char* text);
};

#endif