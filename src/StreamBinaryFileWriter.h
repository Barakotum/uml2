#ifndef STREAMBINARYFILEWRITER_H
#define STREAMBINARYFILEWRITER_H

#include <fstream>
#include "IStreamWriter.h"

class StreamBinaryFileWriter : public IStreamWriter
{
private:
    std::ofstream m_file;
    bool m_opened;

public:
    StreamBinaryFileWriter();
    virtual ~StreamBinaryFileWriter();

    bool Open(const char* FileName = "", int mode = 0) override;
    void Close() override;
    bool Write(void* Buffer, int BufferSize) override;
};

#endif