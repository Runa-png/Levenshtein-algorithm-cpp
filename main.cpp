#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "functionality/calculateStringDistance.h"

using namespace std;

int main() {
  calculateStringDistance calculateObject = calculateStringDistance();

  cout << calculateObject.start("AB", "ABC") << endl;

  return 0;
}