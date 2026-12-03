#include "Solutions2026.h"
#include <filesystem>

namespace AOC_2026
{
    void PartOne(ifstream& fs);

    void Solutions2026::DustyShed()
    {
        std::cout << "Current folder: " << std::filesystem::current_path() << '\n';
        ifstream fs = Utilities::OpenFile("Day1Input.txt");
        PartOne(fs);
    }

    void PartOne(ifstream &fs)
    {
        //Start reading through the input and create buckets for each number.
        string input;
        map<string, int> buckets;
        while (std::getline(fs, input))
        {
            buckets[input]++;
        }

        //TODO
        // Find the 3 numbers with highest occurences in the map.
        std::vector<std::pair<string, int>> vec(buckets.begin(), buckets.end());

        std::sort(vec.begin(), vec.end(), [](const auto& a, const auto& b)
            {
                return a.second > b.second; //Descending
            });

        int ans = 1;
        for (int i = 0; i < 3; ++i)
        {
            std::cout << vec[i].first << " ";
            ans *= std::stoi(vec[i].first);
        }

        std::cout << "Part One = " << ans << '\n';

        ans = 1;
        for (int i = vec.size() - 1; i > vec.size() - 4; i--)
        {
            std::cout << vec[i].first << " ";
            ans *= std::stoi(vec[i].first);
        }

        std::cout << "Part Two = " << ans << '\n';
    }
}
