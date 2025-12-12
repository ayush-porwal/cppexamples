#include <iostream>
#include "playing-cards.h"

namespace cards
{
    std::ostream &operator<<(std::ostream &os, const Card &card)
    {
        os << card.value().value() << " of " << static_cast<int>(card.suit());
        return os;
    };
}