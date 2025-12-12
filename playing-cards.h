#pragma once

#include <iostream>
#include <stdexcept>

namespace cards
{
    enum class Suit
    {
        Hearts,
        Diamonds,
        Clubs,
        Spades
    };

    class FaceValue
    {
    private:
        int value_;

    public:
        explicit FaceValue(int value) : value_(value)
        {
            if (value_ < 1 || value_ > 13)
            {
                throw std::invalid_argument("Face value invalid");
            }
        }

        int value() const
        {
            return value_;
        }
    };

    class Card
    {
    private:
        Suit suit_{};
        FaceValue value_{1};

    public:
        Card() = default;
        Card(FaceValue value, Suit suit) : value_(value), suit_(suit) {}
        FaceValue value() const { return value_; }
        Suit suit() const { return suit_; }
    };

    std::ostream &operator<<(std::ostream &os, const Card &card);
};