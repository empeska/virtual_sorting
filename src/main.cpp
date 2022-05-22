#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <iterator>
#include <vector>
#include <algorithm>
#include <random>
#include <thread>
#include "Point.h"
#include "Sort.h"
#include "Render.h"
#include "common.h"

using namespace sf;
using namespace std;

// Global variables
const int MIN_VAL = 1; 
const int MAX_VAL = 200;
const float PADDING = 20;
const float RADIUS = 2;

int main()
{
   RenderWindow window(VideoMode(1280, 720), "SFML-Application",Style::None);
   window.setFramerateLimit(40);

   // Initialize array and points
   float gap_x = (window.getSize().x-PADDING*2)/(MAX_VAL-1);
   float gap_y = (window.getSize().y-PADDING*2)/(MAX_VAL-1);
   vector<Point> points(MAX_VAL); 
   for (int i = 0; i < MAX_VAL; i++) {
      points[i].SetValue(MIN_VAL + i);
      points[i].SetPos(PADDING, window.getSize().y-PADDING);
      points[i].SetRadius(RADIUS);
      points[i].Update();
   }

   // Shuffle the points array
   auto rng = default_random_engine(); 
   shuffle(points.begin(), points.end(), rng);

   // Set positions of the points
   
   Quicksort(points, points.begin(), points.end()-1, window);
   while (window.isOpen()) 
   {
      Event event;
      while (window.pollEvent(event))
      {
         if (event.type == Event::Closed) window.close();
         if (Keyboard::isKeyPressed(Keyboard::Escape)) window.close();
      }
      // Render
      RenderPoints(points, window);
   }

   return 0;
}
