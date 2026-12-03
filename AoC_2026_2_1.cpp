#include <iostream>

int parseWaypoint(const char& c);

int main()
{
    std::string program;
    std::cin >> program;

    long long pos = 0;
    for (char c : program)
    {
        int val = parseWaypoint(c);
        pos += (long long)((val + 6 - pos % 6 - 1) % 6 + 1);
    }

    std::cout << pos;

    return 0;
}


int parseWaypoint(const char& c)
{
    switch (c) {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
        default: throw std::invalid_argument("Invalid waypoint");
    }
}
