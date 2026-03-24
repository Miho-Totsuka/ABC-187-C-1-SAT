#include <iostream>
#include <iomanip>
#include <string>
#include <thread>
#include <chrono>
#include <random>
#include <vector>
#include <algorithm>
#include <cmath>
#include <set>
#include <map>
#include <stdio.h>

int main()
{
    int N;
    std::cin >> N;
    std::set<std::string> S;
    for(int i = 0; i < N; ++i)
    {
        std::string s;
        std::cin >> s;
        if(s.contains('!'))
        {
            s.erase('!');
        }
        S.insert(s);
    }
    std::string ans = "";
    for(auto & Si : S)
    {
        if(S.count("!" + Si))
        {
            ans = Si;
        }
    }
    if(ans == "")
    {
        std::cout << "satisfiable" << "\n";
    }
    else
    {
        std::cout << ans << '\n';
    }
}
