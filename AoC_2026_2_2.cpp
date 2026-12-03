#include <iostream>

int parseWaypoint(const char& c);

int main()
{
    std::string program;
    std::cin >> program;
    const long long len = program.length();

    long long instructions[6] = {};
    for (char c : program) ++instructions[parseWaypoint(c)];

    long long pos = 0;
    for (long long i = 0; i < len; ++i)
    {
        int next_instruction;
        if (instructions[pos % 6] > 0)
        {
            next_instruction = pos % 6;
            --instructions[pos % 6];
        }
        else if (instructions[(pos + 5) % 6] > 0)
        {
            next_instruction = (pos + 5) % 6;
            --instructions[(pos + 5) % 6];
        }
        else if (instructions[(pos + 4) % 6] > 0)
        {
            next_instruction = (pos + 4) % 6;
            --instructions[(pos + 4) % 6];
        }
        else if (instructions[(pos + 3) % 6] > 0)
        {
            next_instruction = (pos + 3) % 6;
            --instructions[(pos + 3) % 6];
        }
        else if (instructions[(pos + 2) % 6] > 0)
        {
            next_instruction = (pos + 2) % 6;
            --instructions[(pos + 2) % 6];
        }
        else
        {
            next_instruction = (pos + 1) % 6;
            --instructions[(pos + 1) % 6];
        }

        pos += (long long)((next_instruction + 6 - pos % 6 - 1) % 6 + 1);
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
