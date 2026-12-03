#include "Solutions2025.h"

namespace AOC_2025
{
    void ParseDay3Input();

    void ParseDay3Input()
    {
        std::ifstream file = Utilities::OpenFile("Day3Example.txt");

        char c;

        int biggest = 0; int secondBiggest = 0;
        int row = 0; int rowMax = 15;
        while (file >> c)
        {
            if (atoi(&c) > biggest)
            {
                biggest = atoi(&c);
                continue;
            }
            else if (atoi(&c) > secondBiggest)
            {
                secondBiggest = atoi(&c);
            }

            if (row == rowMax)
            {

            }
            //vectorOfVoltages.push_back(number);
        }
    }

    void Solutions2025::Lobby()
    {
        ParseDay3Input();
    }
}