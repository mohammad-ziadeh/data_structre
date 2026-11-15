#include <iostream>
#include <map>
#include <stack>
#include <vector>
using namespace std;


class TwoSum {
public:
    static vector<int> get_two_sum(vector<int> &nums, const int target) {
        map<int, int> seen;

        for (int i = 0; i < nums.size(); ++i) {
            int complement = target - nums[i];
            if (seen.contains(complement)) {
                return {complement, nums[i]};
            }
            seen[nums[i]] = i;
        }

        return {};
    }
};


int main() {
    vector<int> numbers = {5, 7, 3, 2};
    vector<int> result = TwoSum::get_two_sum(numbers, 10);

    for (int index: result) {
        cout << index << endl;
    }
    return 0;
}
