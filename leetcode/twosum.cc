#include <iostream>
#include <vector>
#include <map>

using namespace std;

vector<int> solve(vector<int> &nums, int target) {
	map<int, int> indices;
	int aux = size(nums);
	vector<int> result;
	for (int i = 0; i < aux; i++) {
		int match = target - nums[i];
		if (indices.count(match)) {
			result.emplace_back(i);
			result.emplace_back(indices.at(match));
			return result;
		}
		indices.emplace(nums[i], i);
	}
	return result;
}

int main() {
	vector<int> nums;
	int n; cin >> n;
	while (n--) {
		int num; cin >> num;
		nums.emplace_back(num);
	}
	cout << "target\n";
	int target; cin >> target;
	vector<int> ans = solve(nums, target);
	for (auto &an : ans) cout << an << ',';
	cout << endl;
	return 0;
}
