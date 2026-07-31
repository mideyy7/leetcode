class Solution {
public:
    int minimumPushes(string word) {
        int arr[26] = {0};
        for (char c : word) arr[c - 'a']++;

        vector<int> counts;
        for (int i : arr) {
            if (i > 0) counts.push_back(i);
        }


        int result = 0;
        sort(counts.rbegin(), counts.rend());
        for (int i = 0; i < counts.size(); i++) {
            int mul = i / 8 + 1;
            result += (counts[i] * mul);
        }
        return result;
        
            
       
        
    }
};