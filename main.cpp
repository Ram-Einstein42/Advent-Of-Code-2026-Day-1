#include <fstream>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <functional>
 
// counter struct
using std::size_t;
struct Counter
{
    size_t number;
    unsigned frequencies;
};


bool counter_before(Counter left,Counter right){
    return left.frequencies > right.frequencies;
}

int main()
{
    // read from this file
    std::ifstream inf{"list.txt"};

    // if cannot open file
    if (!inf)
    {
        std::cerr << "Uh oh, Sample.txt could not be opened for reading!\n";
        return 1;
    }

    // while still stuff to read from file
    std::string strInput{};

    // storing the duplicates
    std::array<Counter, 900> counts;
    for (size_t i = 0; i < counts.size(); i++)
    {
        counts[i].number = i + 100;
        counts[i].frequencies = 0;
    }
    for (size_t i; inf >> i;)
    {
        for(size_t i; inf >> i;){
            counts[i-100].frequencies += 1;
}
         
    }
    std::ranges::partial_sort(counts,counts.begin() + 3,counter_before);
    std::cout << counts[0].number * counts[1].number * counts[2].number << std::endl;

    return 0;
}