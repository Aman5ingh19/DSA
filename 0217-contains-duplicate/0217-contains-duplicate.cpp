class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> s;        // store unique value
        for (int num : nums) {
            if (s.count(num))
                return true;

            s.insert(num);
        }
        return false;
    }
};

