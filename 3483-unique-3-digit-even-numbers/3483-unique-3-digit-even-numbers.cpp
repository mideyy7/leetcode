class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        int freq[10] = {0};
        for (int digit : digits) freq[digit]++;
        int count = 0;

        int need[10] = {0};
        for (int i =1; i <= 9; i++) {
            need[i]++;
            for (int j = 0; j <= 9; j++) {
                need[j]++;
                for (int k = 0; k <= 8; k+=2) {
                    need[k]++;
                    bool valid = true;
                    for (int i = 0; i < 10; i++) {
                        if (need[i] > freq[i]) {
                            valid = false;
                            break;
                        }
                    }
                    if (valid) count++;
                    need[k]--;
                }
                need[j]--;
            }
            need[i]--;
        }
        return count;
      
    }
};