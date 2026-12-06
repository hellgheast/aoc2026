#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <map>
#include <vector>
#include <utility>
#include <iomanip>
#include <format>


int main(int argc, char* argv[])
{
    std::cout << "Hello again Ismail\n";

    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <input-file>\n";
        return 1;
    }

    std::ifstream inf{argv[1]};
    if (!inf.is_open()) {
        std::cerr << "Unable to open AOC 2026 input at" << argv[1] << "\n";
        return -1;
    }
    
    std::map<uint32_t,uint32_t> itemsMap{};
    uint32_t item;
    while (inf >> item) {
        itemsMap[item] +=1;
    }
    std::vector<std::pair<uint32_t, uint32_t>> items(itemsMap.begin(), itemsMap.end());

    std::sort(items.begin(),items.end(),[](const auto& e1,const auto& e2){return e1.second < e2.second;});
    inf.close();

    uint64_t productOf3Terms = 1;
    for(size_t i=0 ; i < 3; i++) {
        productOf3Terms *= items[i].first;
    }

    std::cout << "Multipliation of the three least frequent items is " << productOf3Terms << "\n";

    return 0;
}

