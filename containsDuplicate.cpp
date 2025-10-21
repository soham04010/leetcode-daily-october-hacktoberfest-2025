class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;   // stores unique numbers
        for (int num : nums) {
            if (seen.count(num)) { // O(1) average lookup
                return true;       // duplicate found
            }
            seen.insert(num);      // O(1) average insert
        }
        return false;
    }
};
