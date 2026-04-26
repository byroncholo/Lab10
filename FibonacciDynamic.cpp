

/*
This program finds the nth Fibonacci number using a 
Dynamic programming approach.
*/

#include <iostream>
#include <vector>

using namespace std;

//
int FibonaccyDynamic(int n, vector<int>& memo){
  if (memo[n] != -1)
    return memo[n];

  if (n == 0 || n == 1)
    return n;
  else
    memo[n] = FibonaccyDynamic(n-1, memo) + FibonaccyDynamic(n-2, memo);

  return memo[n];
}

int main()
{
  // testing value
  int n = 20;
/// create vector to store fibonaccy numbers
vector<int> memo(n+1, -1); 

cout << "The "<< n << "th Fibonacci number is: ";
cout << FibonaccyDynamic(n, memo) << endl;



}
