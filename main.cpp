#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "functionality/calculateStringDistance.h"

using namespace std;

int main() {
  calculateStringDistance calculateObject = calculateStringDistance();

  cout << calculateObject.partial_comparison("ACT RIGHT", "AGG") << endl;
  // cout << calculateObject.partial_comparison("ABCDEF", "ABC") << endl;

  return 0;
}