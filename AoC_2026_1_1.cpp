#include <iostream>
#include <unordered_map>

int main()
{
    // Assume that IDs are not greater than 3*10^6 to avoid long arithmetic.
    std::unordered_map<int, int> ids;

    int id;
    // Assume that IDs are greater than 0.
    int max1 = 0, max1_val;
    int max2 = 0, max2_val;
    int max3 = 0, max3_val;
    while (std::cin >> id)
    {
        int val = ++ids[id];

        if (id == max1) max1_val = val;
        else if (id == max2)
        {
            max2_val = val;
            if (max2_val > max1_val)
            {
                std::swap(max1, max2);
                std::swap(max1_val, max2_val);
            }
        }
        else if (id == max3)
        {
            max3_val = val;
            if (max3_val > max2_val)
            {
                std::swap(max2, max3);
                std::swap(max2_val, max3_val);
            }
            if (max2_val > max1_val)
            {
                std::swap(max1, max2);
                std::swap(max1_val, max2_val);
            }
        }
        else if (val > max1_val)
        {
            max3 = max2;
            max3_val = max2_val;
            max2 = max1;
            max2_val = max1_val;
            max1 = id;
            max1_val = val;
        }
        else if (val > max2_val)
        {
            max3 = max2;
            max3_val = max2_val;
            max2 = id;
            max2_val = val;
        }
        else if (val > max3_val)
        {
            max3 = id;
            max3_val = val;
        }
    }

    std::cout << (long long)max1 * (long long)max2 * (long long)max3;

    return 0;
}
