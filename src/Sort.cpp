#include <vector>
#include <SFML/Graphics.hpp>
#include "Sort.h"
#include "Render.h"

using namespace std;
using namespace sf;

void BubbleSort(vector<Point> &points, RenderWindow &window)
{
   for (auto it1 = points.end()-1; it1 > points.begin(); it1--){
      for (auto it2 = points.begin(); it2 < it1; it2++){
         if (it2->GetValue() > (it2+1)->GetValue()) iter_swap(it2, it2+1);
         RenderPoints(points, window);
      }
   }
}

vector<Point>::iterator Partition(vector<Point> &points, vector<Point>::iterator p, vector<Point>::iterator r, RenderWindow &window)
{
   int x = p->GetValue();
   auto i = p, j = r;
   while(true){
      while(j->GetValue() > x)
         j--;
      while(i->GetValue() < x)
         i++;
      if (i < j){
         iter_swap(j, i);
         i++;
         j--;
         RenderPoints(points, window);
      }
      else
         return j;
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

