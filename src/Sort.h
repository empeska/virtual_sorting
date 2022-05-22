#include <vector>
#include <SFML/Graphics.hpp>
#include "Point.h"

void BubbleSort(std::vector<Point> &points, sf::RenderWindow &window);
std::vector<Point>::iterator Partition(std::vector<Point> &points, std::vector<Point>::iterator p, std::vector<Point>::iterator r, sf::RenderWindow &window);
void Quicksort(std::vector<Point> &points, std::vector<Point>::iterator p, std::vector<Point>::iterator r, sf::RenderWindow &window);
