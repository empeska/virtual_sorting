#include "Point.h"
#include <SFML/System/Vector2.hpp>

Point::Point()
{
   this->radius = 5;
   this->color = sf::Color::White;
   shape.setRadius(this->radius);
   shape.setOrigin(2,2);
   shape.setPosition(10,10);
}
Point::Point(float r)
{
   this->radius = r;
   this->color = sf::Color::White;
   shape.setRadius(this->radius);
   shape.setOrigin(2,2);
   shape.setPosition(10,10);
}
void Point::SetRadius(float r){
   this->radius = r;
}
float Point::GetRadius(){
   return this->radius;
}
void Point::SetY(float y){
   this->pos.y = y;
}
void Point::SetX(float x){
   this->pos.x = x;
}
float Point::GetX(){
   return this->pos.x;
}
float Point::GetY(){
   return this->pos.y;
}
void Point::SetPos(float x, float y){
   Point::SetX(x);
   Point::SetY(y);
}
sf::Vector2f Point::GetPos(){
   sf::Vector2f result(GetX(), GetY());
   return result;
}
void Point::Update(){
   shape.setRadius(this->radius);
   shape.setPosition(this->pos);
   shape.setFillColor(this->color);
}
void Point::SetValue(int v){
   this->value = v;
}
void Point::SetColor(sf::Color c){
   this->color = c;
}
int Point::GetValue(){
   return this->value;
}
sf::CircleShape Point::Return(){
   return this->shape;
}
