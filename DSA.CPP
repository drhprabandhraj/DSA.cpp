#include <iostream>
using namespace std;

int main() {
   int arr1[5] = {50, 20, 40, 10, 30};
   int arr2[5] ;

   cout << " Copy Array : " ;
   for (int i=0; i<5; i++) {
      arr2[i] = arr1[i];

      cout <<arr2[i] <<" " ;
   }

   return 0;
}