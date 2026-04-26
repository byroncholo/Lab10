
/*
This program finds the nth Fibonacci number using recursion.

*/


#include <iostream>

using namespace std;

int FibonacciRecursive(int n){
  // base case
  if (n == 0 || n == 1)
    return n;
  // inductive case
  return FibonacciRecursive(n-1) + FibonacciRecursive(n-2);
}



int main(){
// testing value
int n = 9;
cout << "The "<< n << "th Fibonacci number is: ";
cout << FibonacciRecursive(n) << endl;
}