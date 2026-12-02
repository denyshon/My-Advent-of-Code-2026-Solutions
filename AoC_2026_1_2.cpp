#include <iostream>
#include <unordered_map>

int main()
{
    // Assume that IDs are not greater than 3*10^6 to avoid long arithmetic.
    const int INF = 3000000;
    std::unordered_map<int, int> ids;

    int id;
    while (std::cin >> id) ++ids[id];

    int min1 = INF, min1_val;
    int min2 = INF, min2_val;
    int min3 = INF, min3_val;
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wshadow"
    for (const auto& [id, val] : ids)
#pragma GCC diagnostic pop
    {
        if (val < min1_val)
        {
            min3 = min2;
            min3_val = min2_val;
            min2 = min1;
            min2_val = min1_val;
            min1 = id;
            min1_val = val;
        }
        else if (val < min2_val)
        {
            min3 = min2;
            min3_val = min2_val;
            min2 = id;
            min2_val = val;
        }
        else if (val < min3_val)
        {
            min3 = id;
            min3_val = val;
        }
    }

    std::cout << (long long)min1 * (long long)min2 * (long long)min3;

    return 0;
}
