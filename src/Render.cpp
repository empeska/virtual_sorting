#include "Render.h"
#include "common.h"

void RenderPoints(std::vector<Point> &points, sf::RenderWindow &window)
{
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

