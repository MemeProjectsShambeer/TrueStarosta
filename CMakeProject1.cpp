#include "CMakeProject1.h"

int main()
{
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::ofstream out("AnnStarosta1488.txt", std::ios::binary);
    if (out.is_open())
    {
        for (long long a = 1; a <= 100000000000; ++a)
        {
            out << reinterpret_cast<const char*>(u8"Аня Староста 1488 ");
            if (a % 100 == 0) {
                out << '\n';
            }
        }
        out.close();
        std::cout << "File has been written" << std::endl;
    }
    else
    {
        std::cerr << "Failed to open file" << std::endl;
    }

    return 0;
}