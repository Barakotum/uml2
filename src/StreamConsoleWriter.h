#ifndef STREAMCONSOLEWRITER_H
#define STREAMCONSOLEWRITER_H

#include "IStreamWriter.h"

class StreamConsoleWriter : public IStreamWriter
{
private:
    bool m_opened;

public:
    StreamConsoleWriter();
    virtual ~StreamConsoleWriter();

    bool Open(const char* FileName = "", int mode = 0) override;
    void Close() override;
    bool Write(void* Buffer, int BufferSize) override;
};

#endif