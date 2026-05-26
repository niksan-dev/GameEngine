#include "Core/Engine.hpp"
#include <iostream>
int main(int argc, char *argv[])
{
    std::cout << "Starting Engine..111." << std::endl;
    Engine engine;
    std::cout << "Starting Engine..2222." << std::endl;
    if (!engine.Initialize())
    {
        return -1;
    }
    std::cout << "Starting Engine..3333." << std::endl;
    engine.Run();

    engine.Shutdown();

    return 0;
}
