#include <iostream>
using namespace std;
#include <cmath>

int main() {
/* A small square garden has an area of 16 square feet. Joseph wants to place a fence around it but first needs to know the length of one side of the garden.
 What is the length of one side of the garden (the square root of 16)?*/

   double area = 16;
    double side = sqrt(area);
    cout << "Side length: " << side << endl;
    /* A video game gives players points based on their level. At level 4, the total points earned are calculated as the level raised to the power of 2.
How many points does a player earn at level 4 (4 raised to the power of 2)?*/
int level = 4;
    int points = pow(level, 2);
    cout << "Points earned: " << points << endl;
/*A firefighter places a ladder so that the bottom is 5 feet away from a building, and the top of the ladder reaches a window 12 feet above the ground.
How long is the ladder (the hypotenuse of a right triangle with legs 5 and 12)?*/
    double a = 5;
    double b = 12;
    double hyp = sqrt(a*a + b*b);
    cout << "Ladder length: " << hyp;
}


