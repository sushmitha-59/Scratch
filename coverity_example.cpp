#include<iostream>

int main(int arg_count, char* args[]){
    
    if(arg_count > 1){
        std::string name(args[1]);
        for(int i = 1; i < arg_count; ++i){
            std::cout << args[i] << std::endl;
        }
    } else {
        std::cout << "No arguments provided." << std::endl;
        return 0;
    }
    int *p=nullptr;
    std::cout << *p << std::endl;
    return 0;
}
