#pragma once
#include <cstdlib>
#include <string>
#include <vector>
#ifdef _WIN32
#include <windows.h>
#endif

namespace MoonHost {
// SDL takes UTF-8, whereas the Windows narrow CRT environment uses an ANSI
// codepage. Read the original UTF-16 environment instead of losing characters.
inline std::string WindowTitle() {
#ifdef _WIN32
    constexpr auto name=L"POKEMON3DS_WINDOW_TITLE";
    const DWORD size=GetEnvironmentVariableW(name,nullptr,0);
    if(size){
        std::vector<wchar_t> value(size);
        const DWORD length=GetEnvironmentVariableW(name,value.data(),size);
        if(length&&length<size){
            const int bytes=WideCharToMultiByte(CP_UTF8,WC_ERR_INVALID_CHARS,value.data(),length,nullptr,0,nullptr,nullptr);
            if(bytes>0){
                std::string result(bytes,'\0');
                if(WideCharToMultiByte(CP_UTF8,WC_ERR_INVALID_CHARS,value.data(),length,result.data(),bytes,nullptr,nullptr)==bytes)return result;
            }
        }
    }
#else
    if(const char* title=std::getenv("POKEMON3DS_WINDOW_TITLE");title&&*title)return title;
#endif
    return "Pokémon Moon";
}
}
