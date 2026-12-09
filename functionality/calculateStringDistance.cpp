#include <string>
#include <vector>
#include <iostream>

#include "functionality/calculateStringDistance.h"

using namespace std;

void calculateStringDistance::start(string string1, string string2) {
  cout << string1 << endl;
  cout << string2 << endl;

  // A 2D map for the numbers for calculating string distance
  vector<vector<int>> mathMap = {};

  // Create the amount of vectors required to complete the Y axis (string 2 is the Y axis)
  for (int count = 0 ; count != (string2.size() + 1) ; count++) {
    cout << count << endl;
  }
}