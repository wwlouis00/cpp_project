#pragma once

class IPrinter
{
    public:
        virtual void PrintMessage() = 0; // Ø¬µÍ¿¿®Á¶°
        virtual ~IPrinter() {}           // µÍ¿¿∏—∫c®Á¶°
};

//void PrintMessage();