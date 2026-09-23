class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        // max window with at most 2 different numbers
        int l = 0;
        unordered_map<int, int> mp;
        int result = 0;
        for (int r = 0; r < fruits.size(); r++) {
            mp[fruits[r]]++;
            while (mp.size() > 2) {
                mp[fruits[l]]--;
                if (mp[fruits[l]] == 0)mp.erase(fruits[l]);
                l++;
            }
            result = max(result, r - l + 1);
        }
        return result; 
    }
};