#include <SFML/Graphics.hpp>
#include <vector>
#include <algorithm>
#include <random>
#include "Point.h"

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
   window.setFramerateLimit(60);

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
   for (int i = 0; i < MAX_VAL; i++) {
      points[i].SetPos(PADDING + gap_x * i, window.getSize().y - PADDING - gap_y * points[i].GetValue()); 
      points[i].Update();
   }
   
   while (window.isOpen()) 
   {
      Event event;
      while (window.pollEvent(event))
      {
         if (event.type == Event::Closed) window.close();
         if (Keyboard::isKeyPressed(Keyboard::Escape)) window.close();
      }
      // Render
      window.clear();
      for (auto el : points){
         window.draw(el.Return());
      }
      window.display();
   }

   return 0;
}
