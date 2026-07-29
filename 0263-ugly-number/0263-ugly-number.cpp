class Solution {
public:
    bool isUgly(int n) {
        if (n <= 0) return false;
        int arr[3] = {2,3,5};
        for (int d : arr) {
            while (n % d == 0) {
                n /= d;
            }
        }
        return n == 1;    
    }
};