#include <iostream>
#include <vector>
using namespace std;

void backtrack(vector<int>& nums, vector<int>& path,
    vector<bool>& used, vector<vector<int>>& result) {
    if (path.size() == nums.size()) {
        result.push_back(path);
        return;
    }
    for (int i = 0; i < (int)nums.size(); ++i) {
        if (used[i]) continue;
        used[i] = true;
        path.push_back(nums[i]);
        backtrack(nums, path, used, result);
        path.pop_back();     // откат
        used[i] = false;     // откат
    }
}

vector<vector<int>> permutations(vector<int> nums) {
    vector<vector<int>> result;
    vector<int> path;
    vector<bool> used(nums.size(), false);
    backtrack(nums, path, used, result);
    return result;
}

int main() {
    for (auto& p : permutations({ 1, 2, 3 })) {
        for (int x : p) cout << x << ' ';
        cout << '\n';
    }
}