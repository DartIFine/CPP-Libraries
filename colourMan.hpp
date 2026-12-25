#ifndef COLOURMAN_H
#define COLOURMAN_H

#include <string>
#include <cstdint>
#include <iostream>

bool printc(uint8_t colour,const std::string& text){
    if(colour == 0x0f){
        std::cout << "\x1b[37m" << text << "\x1b[0m";
    } else if(colour == 0x0a){
        std::cout << "\x1b[32m" << text << "\x1b[0m";
    } else if(colour == 0x0e){
        std::cout << "\x1b[33m" << text << "\x1b[0m";
    } else if(colour == 0x01){
        std::cout << "\x1b[34m" << text << "\x1b[0m";
    } else if(colour == 0x05){
        std::cout << "\x1b[35m" << text << "\x1b[0m";
    } else if(colour == 0x09){
        std::cout << "\x1b[36m" << text << "\x1b[0m";
    } else if(colour == 0x04){
        std::cout << "\x1b[31m" << text << "\x1b[0m";
    } else {
        std::cout << text;
        return false; // ошибка, нет такого цвета
    }
    return true;

}
bool printcf(const std::string& colour,const std::string& text){
    if(colour == "white"){
        std::cout << "\x1b[37m" << text << "\x1b[0m";
    } else if(colour == "green"){
        std::cout << "\x1b[32m" << text << "\x1b[0m";
    } else if(colour == "yellow"){
        std::cout << "\x1b[33m" << text << "\x1b[0m";
    } else if(colour == "blue"){
        std::cout << "\x1b[34m" << text << "\x1b[0m";
    } else if(colour == "purple"){
        std::cout << "\x1b[35m" << text << "\x1b[0m";
    } else if(colour == "highblue"){
        std::cout << "\x1b[36m" << text << "\x1b[0m";
    } else if(colour == "red"){
        std::cout << "\x1b[31m" << text << "\x1b[0m";
    } else {
        std::cout << text;
        return false; // ошибка, нет такого цвета
    }
    return true;

}
void pclear(){
    std::cout << "\x1b[2J\x1b[H";
}

#endif