#include <iostream>
#include <vector>
#include <cassert>

using namespace std;

vector<int> primeFactors(int n) {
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


int main() {
    vector<int> nums = primeFactors(100);
    
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << endl;
    }
    cout << endl;
    // expected {2, 2, 5, 5}
     vector<int> nums1 = primeFactors(17);
    
    for (int i = 0; i < nums1.size(); i++) {
        cout << nums1[i] << endl;
    }
    cout << endl;
    // expected nothing
     vector<int> nums2 = primeFactors(9);
    
    for (int i = 0; i < nums2.size(); i++) {
        cout << nums2[i] << endl;
    }
    cout << endl;
    // expected {3, 3}
     vector<int> nums3 = primeFactors(125);
    
    for (int i = 0; i < nums3.size(); i++) {
        cout << nums3[i] << endl;
    }
    cout << endl;
    //expected {5, 5, 5}
     vector<int> nums4 = primeFactors(0);
    
    for (int i = 0; i < nums4.size(); i++) {
        cout << nums4[i] << endl;
    }
    cout << endl;
    // expected nothing
    assert(isPrime(17) == true);
    assert(isPrime(4) == false);
    assert(isPrime(33) == false);
    assert(isPrime(5) == true);
}
