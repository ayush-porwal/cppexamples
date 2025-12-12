#include <limits>
#include <format>
#include <random>
#include <optional>
#include <iostream>
#include <concepts>
#include <fmt/core.h>
#include <functional>

std::optional<int> readNumber(std::istream &in)
{
    int result{};
    if (in >> result)
    {
        return result;
    }
    in.clear();
    in.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    return {};
}

void guessNumber(unsigned number)
{
    std::cout << "Guess the number. \n>";
    std::optional<int> guess;
    while (guess = readNumber(std::cin))
    {
        if (guess.value() == number)
        {
            std::cout << "Well done.\n";
            return;
        }
        std::cout << guess.value() << " is wrong. Try Again. \n>";
    }
    std::cout << "The number was: " << number << "\n";
}

void guessNumberWithClues(unsigned number, std::invocable<int, int> auto message)
{
    std::cout << "Guess the number. \n>";
    std::optional<int> guess;
    while (guess = readNumber(std::cin))
    {
        if (guess.value() == number)
        {
            std::cout << "Well done.\n";
            return;
        }
        std::cout << message(number, guess.value()) << ">";
    }
    std::cout << "The number was: " << number << "\n";
}

bool isPrime(int n)
{
    if (n == 2 || n == 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0 || n <= 1)
        return false;

    for (int i = 5; i * i <= n; i++)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

unsigned someRandomNumber()
{
    std::random_device rd;
    std::mt19937 engine(rd());
    std::uniform_int_distribution dist(1, 99999);

    int n{};
    while (!isPrime(n))
    {
        n = dist(engine);
    }
    return n;
}

int main()
{
    auto makeMessage = [](int number, int guess)
    {
        return fmt::format("Your guess was too {}\n", (guess < number ? "small" : "big"));
    };
    // guessNumberWithClues(someRandomNumber(), makeMessage);

    std::cout << std::format("{:0>5}", 99);
}