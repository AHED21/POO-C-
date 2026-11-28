#include <iostream>
#include <string>   
int main () {
        std::string nom="raport";
        std::string ficher =nom+".txt";
        std::cout<<ficher.size()<<std::endl;
        ficher[0]='R';
        std::cout<<ficher ;
} 