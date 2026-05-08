#ifndef CLIENTWRITER_H
#define CLIENTWRITER_H

#include "ComponentWriter.h"

class ClientWriter
{
private:
    ComponentWriter* m_component;

public:
    ClientWriter();
    ClientWriter(ComponentWriter* component);

    void setComponent(ComponentWriter* component);
    void testWrite(const char* fileName, const char* text);
};

#endif