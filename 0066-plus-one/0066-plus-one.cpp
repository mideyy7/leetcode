class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int r = digits.size() - 1;
        int carry = 1;
        while (carry && r >= 0) {
            if (digits[r] < 9) {
                digits[r]++;
                carry = 0;
            } else {
                digits[r] = 0;
                r--;
            }
        }
        vector<int> result;
        if (carry) {
            result.push_back(1);
            for (int i = 0; i < digits.size(); i++) {
                result.push_back(digits[i]);
            }
            return result;
        } 
        return digits;
    }
};