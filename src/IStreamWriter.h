#ifndef ISTREAMWRITER_H
#define ISTREAMWRITER_H

class IStreamWriter
{
public:
    virtual ~IStreamWriter() {}

    virtual bool Open(const char* FileName = "", int mode = 0) = 0;
    virtual void Close() = 0;
    virtual bool Write(void* Buffer, int BufferSize) = 0;
};

#endif