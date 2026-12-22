/*
ID: S07_card_game
Source section: 05_simple_objects / S7 Higher Card Wins (card-game example)
Assignment: S7
Question: Declare enum Suit { clubs, diamonds, hearts, spades }. Create a
class Card with a number and a suit, set by a constructor, and a function
show() that prints a card such as "8 of Hearts". Create the cards
"8 of Hearts" and "5 of Spades". The card with the higher number wins.
Print the winning card.
Sample input:
(none)
Expected output:
8 of Hearts wins
*/
#include <iostream>

enum Suit { clubs, diamonds, hearts, spades };

class Card {
private:
    int number;
    Suit suit;
public:
    Card(int number, Suit suit) : number(number), suit(suit) {}

    int getNumber() const {
        return number;
    }

    const char *suitName() const {
        switch (suit) {
        case clubs:    return "Clubs";
        case diamonds: return "Diamonds";
        case hearts:   return "Hearts";
        case spades:   return "Spades";
        }
        return "Unknown";
    }

    // Prints the card without a newline, so the caller can add " wins".
    void show() const {
        std::cout << number << " of " << suitName();
    }
};

int main() {
    Card c1(8, hearts);            // 8 of Hearts
    Card c2(5, spades);            // 5 of Spades

    // Compare only the numbers, as the question asks. 8 > 5, so c1 wins.
    if (c1.getNumber() > c2.getNumber()) {
        c1.show();
        std::cout << " wins\n";
    } else if (c2.getNumber() > c1.getNumber()) {
        c2.show();
        std::cout << " wins\n";
    } else {
        std::cout << "It is a tie: ";
        c1.show();
        std::cout << " and ";
        c2.show();
        std::cout << '\n';
    }
    return 0;
}
