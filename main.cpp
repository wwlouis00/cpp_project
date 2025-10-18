// Cpp_program.cpp : 此檔案包含 'main' 函式。程式會於該處開始執行及結束執行。
//
#include "app.h"
#include <iostream>
#include <windows.h>

// 實作介面
class ConsolePrinter : public IPrinter
{
public:
    void PrintMessage() override
    {
        std::cout << "這是介面實作訊息！\n";
    }
};


void PrintMessage()
{
    std::cout << "這是自訂訊息！\n";
}

int main()
{
    ConsolePrinter printer;
    PrintMessage();
    std::cout << "Hello World!\n";
}

