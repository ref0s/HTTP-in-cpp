#include <stdio.h>
#include <iostream>
#include "TestServer.hpp"

int main()
{
    try 
    {
        HDE::TestServer t;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
}