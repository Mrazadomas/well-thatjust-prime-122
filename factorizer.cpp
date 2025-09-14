#include <iostream>
#include <vector>
using namespace std;

class Factorizer {
   public: vector<int> primeFactors(int n) {
    int x = n;
    int i;
    vector<int> nums;
    for (i = 2; i <= x; i++) {
        if ((x % i) == 0) {
            if ((i != n)) {
                x = x / i;
                nums.push_back(i);
                i = 1;
            }
        }
    }
    return nums;
  }

  bool isPrime(int n) {
    int x = n;
    int i;
    vector<int> nums;
    for (i = 2; i <= x; i++) {
        if ((x % i) == 0) {
            if ((i != n)) {
                x = x / i;
                nums.push_back(i);
                i = 1;
            }
        }
    }
    if ((nums.size() == 0) && (n > 1)) {
        return true;
    } else {
        return false;
    }
  }
};
