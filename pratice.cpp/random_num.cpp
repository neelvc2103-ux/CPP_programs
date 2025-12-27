#include<iostream>
#include<cstdlib>
#include<ctime>
int main()
{
    std::srand(std::time(0));
    for(int i=0; i<5 ; i++)
    {
        std::cout<<"Random Numbers:"<<std::rand() % 100+1 <<std::endl;

    }
    return 0;
}