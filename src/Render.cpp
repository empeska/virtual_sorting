#include "Render.h"
#include "common.h"
#include <SFML/Graphics/RenderWindow.hpp>

void RenderPoints(std::vector<Point> &points, sf::RenderWindow &window)
{
   CheckForEvent(window);
   for (int i = 0; i < MAX_VAL; i++) {
      points[i].SetPos(PADDING + (window.getSize().x-PADDING*2)/(MAX_VAL-1) * i, window.getSize().y - PADDING - (window.getSize().y-PADDING*2)/(MAX_VAL-1) * points[i].GetValue()); 
      points[i].Update();
   }
   window.clear();
   for (auto el : points){
      window.draw(el.Return());
   }
   window.display();
}
void CheckForEvent(sf::RenderWindow &window)
{
   sf::Event event;
   while (window.pollEvent(event))
   {
      if (event.type == sf::Event::Closed) window.close();
      if (sf::Keyboard::isKeyPressed(sf::Keyboard::Escape)) window.close();
   }
}
void ResetColors(std::vector<Point> &points)
{
   for (auto &obj : points){
      obj.SetColor(sf::Color::White);
   }
}
