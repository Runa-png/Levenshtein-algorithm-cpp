#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "functionality/calculateStringDistance.h"

using namespace std;

int main() {
  calculateStringDistance calculateObject = calculateStringDistance();

  calculateObject.start("AC", "ABC");

  return 0;
}