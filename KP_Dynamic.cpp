
/*
This algorithm solves the Kanaspack problem using a dynamic programming algorithm.
*/

#include <iostream>
#include <vector>

using namespace std;


int kanapsackMemo(vector<int>& weight, vector<int>& value, int W, int n, vector<vector<int>>& memo ){
  // base case: no items left or capacity is 0
  if (n == 0 || W == 0)
    return 0;

  //the result is already calculated?
  if (memo[n][W] != -1)
    return memo[n][W];
  
  // if the weight of the item is greater than the capacity
  if (weight[n-1] > W){
    memo[n][W] = kanapsackMemo(weight, value, W, n-1, memo);
    return memo[n][W];
  }

  // if the weight of the item is less than or equal to the capacity
  memo[n][W] = max(value[n-1] + kanapsackMemo(weight, value, W-weight[n-1], n-1, memo), 
                   kanapsackMemo(weight, value, W, n-1, memo));

  return memo[n][W];
}

int main(){

  // vector of weight(profit)
  vector<int> weight = {1,2,3,4,5,6,7,8,9,10};

  // value of items
  vector<int> value = {5,4,8,6,10,2,5,4,17,2};

  // kanapsack capacity
  int W = 13;
  int n = weight.size();
  
  //Matrix of (n+1)(W+1)
  vector<vector<int> > memo(n+1, vector<int>(W+1, -1 ));

  // call the function and print the max value
  cout << "Maximum value = "<<kanapsackMemo(weight, value, W, n, memo) << endl;

  return 0;
}
