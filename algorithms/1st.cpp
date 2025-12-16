#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

void multiplyByTwo(int &val) {
    val = val * 2;
}

int main() {
    vector<int> nums = {10, 20, 30, 40, 50};

    cout << "Before for_each:\n";
    for (int x : nums) cout << x << " ";

    for_each(nums.begin(), nums.end(), multiplyByTwo);

    cout << "\nAfter for_each:\n";
    for (int x : nums) cout << x << " ";
}
