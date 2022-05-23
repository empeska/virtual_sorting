#include <vector>
#include <SFML/Graphics.hpp>
#include "Point.h"

void RenderPoints(std::vector<Point> &points, sf::RenderWindow &window);
void CheckForEvent(sf::RenderWindow &window);
void ResetColors(std::vector<Point> &points);
