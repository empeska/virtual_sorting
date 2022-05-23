#include <SFML/Graphics/RenderWindow.hpp>
#include <vector>
#include <SFML/Graphics.hpp>
#include "Sort.h"
#include "Render.h"

using namespace std;
using namespace sf;

void BubbleSort(vector<Point> &points, RenderWindow &window)
{
   window.setFramerateLimit(480*2);
   for (auto it1 = points.end()-1; it1 > points.begin(); it1--){
      it1->SetColor(Color::Red);
      for (auto it2 = points.begin(); it2 < it1; it2++){
         it2->SetColor(Color::Red);
         if (it2->GetValue() > (it2+1)->GetValue()) {
            iter_swap(it2, it2+1);
            it2->SetColor(Color::Green);
            (it2+1)->SetColor(Color::Green);
         }
         RenderPoints(points, window);
         ResetColors(points);
      }
   }
}

vector<Point>::iterator Partition(vector<Point> &points, vector<Point>::iterator p, vector<Point>::iterator r, RenderWindow &window)
{
   int x = p->GetValue();
   auto i = p, j = r;
   while(true){
      while(j->GetValue() > x){
         j->SetColor(Color::Red);
         j--;
      }
      while(i->GetValue() < x){
         i->SetColor(Color::Red);
         i++;
      }
      if (i < j){
         iter_swap(j, i);
         i->SetColor(Color::Green);
         j->SetColor(Color::Green);
         RenderPoints(points, window);
         ResetColors(points);
         i++;
         j--;
      }
      else{
         ResetColors(points);
         return j;
      }
   }
}

void Quicksort(vector<Point> &points, vector<Point>::iterator p, vector<Point>::iterator r, RenderWindow &window) // sortowanie szybkie
{
   vector<Point>::iterator q;
   if (p < r)
   {  
      q = Partition(points,p,r, window); // dzielimy tablice na dwie czesci; q oznacza punkt podzialu
      Quicksort(points, p, q, window); // wywolujemy rekurencyjnie quicksort dla pierwszej czesci tablicy
      Quicksort(points, q+1, r, window); // wywolujemy rekurencyjnie quicksort dla drugiej czesci tablicy
   }
}

