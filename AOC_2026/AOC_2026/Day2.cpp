/*Fulminating Farmland*/
#include "Solutions2026.h"


namespace AOC_2026
{
    void Day2PartOne(ifstream &fs);

    void Solutions2026::FulminatingFarmland()
    {
        ifstream fs = Utilities::OpenFile("Day2Example.txt");
        Day2PartOne(fs);
    }

    void Day2PartOne(ifstream &fs)
    {
        char c;
        std::vector<char> vec;
        const string waypoint = "roygbv";
        while (fs >> c)
        {
            vec.push_back(c);
        }

        int counter = 0;
        int i = 0;
        for (auto itr = vec.begin(); itr != vec.end(); itr++)
        {
            char c = *itr;
            while (c != waypoint[i++])
            {
                counter++;
                if (i >= waypoint.size())
                {
                    i = 0;
                    counter++;
                }
            }
        }

        //std::cout << count;
    }

}