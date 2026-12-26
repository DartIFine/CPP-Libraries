#ifndef COLOURMAN_H
#define COLOURMAN_H

#include <string>
#include <cstdint>
#include <iostream>
#include <thread>
#include <chrono>

inline void psleep(int ms){
    std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}

inline const char* ansi_by_code(uint8_t c){
    switch(c){
        case 0x0f: return "\x1b[37m";
        case 0x0a: return "\x1b[32m";
        case 0x0e: return "\x1b[33m";
        case 0x01: return "\x1b[34m";
        case 0x05: return "\x1b[35m";
        case 0x09: return "\x1b[36m";
        case 0x04: return "\x1b[31m";
        default:   return "";
    }
}

inline const char* ansi_by_name(const std::string& n){
    if(n == "white")    return "\x1b[37m";
    if(n == "green")    return "\x1b[32m";
    if(n == "yellow")   return "\x1b[33m";
    if(n == "blue")     return "\x1b[34m";
    if(n == "purple")   return "\x1b[35m";
    if(n == "highblue") return "\x1b[36m";
    if(n == "red")      return "\x1b[31m";
    return "";
}
inline void typewrite(const std::string& text, int delay_ms = 30){
    if(delay_ms <= 0){ std::cout << text << std::flush; return; }
    for(char c : text){ std::cout << c << std::flush; psleep(delay_ms); }
}

inline void typewritec(uint8_t colour, const std::string& text, int delay_ms = 30){
    std::cout << ansi_by_code(colour);
    typewrite(text, delay_ms);
    std::cout << "\x1b[0m" << std::flush;
}

inline void typewritecf(const std::string& colour, const std::string& text, int delay_ms = 30){
    std::cout << ansi_by_name(colour);
    typewrite(text, delay_ms);
    std::cout << "\x1b[0m" << std::flush;
}

inline bool printc(uint8_t colour, const std::string& text){
    const char* code = ansi_by_code(colour);
    if(code[0] == '\0'){
        std::cout << text;
        return false;
    }
    std::cout << code << text << "\x1b[0m";
    return true;
}

inline bool printcf(const std::string& colour, const std::string& text){
    const char* code = ansi_by_name(colour);
    if(code[0] == '\0'){
        std::cout << text;
        return false;
    }
    std::cout << code << text << "\x1b[0m";
    return true;
}

inline void pclear(){
    std::cout << "\x1b[2J\x1b[H";
}
inline std::string input(const std::string& textInput){
    printcf("white",textInput + " > ");
    std::string textInned;
    std::cin >> textInned;
    return textInned;
}
#endif
