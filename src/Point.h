#include <SFML/Graphics.hpp>
#include <SFML/System/Vector2.hpp>
#pragma once
class Point
{
private:
   sf::CircleShape shape;
   sf::Vector2f pos;
   float radius;
   int value;
public:
   Point();
   Point(float r);
   float        GetRadius();
   float        GetX();
   float        GetY();
   sf::Vector2f GetPos();
   int          GetValue();
   void         SetRadius(float r);
   void         SetX(float x);
   void         SetY(float y);
   void         SetPos(float x, float y);
   void         SetValue(int v);
   void         Update();
   sf::CircleShape Return();
};
