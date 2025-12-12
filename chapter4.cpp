#include <chrono>
#include <iostream>

int main()
{
    std::chrono::time_point now = std::chrono::system_clock::now();

    auto endOfYear = std::chrono::year_month_day(std::chrono::year(2025), std::chrono::month(12), std::chrono::day(31));

    auto event = std::chrono::time_point<std::chrono::system_clock, std::chrono::days>(endOfYear);

    std::cout << (event - now) << std::endl;

    std::cout << std::ratio<4, 6>::num << "/" << std::ratio<3, 6>::den << "\n";

    return 0;
}