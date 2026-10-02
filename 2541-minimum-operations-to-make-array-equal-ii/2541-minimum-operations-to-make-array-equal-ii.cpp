class Solution {
public:
    long long minOperations(vector<int>& nums1, vector<int>& nums2, int k) {
        /*
                        {current_val, desired_val}
        use 2 stacks - min_stack where num1[i] < nums2[i] : carry out + k
                     - max_stack where num1[i] > nums2[i] " carry out - k
        
        while both are not empty:
            pop and carry out operations
            if current_val == desired_val:
                do not add back to stack
            if current_val exceeds desired value (check for pos and neg):
                return -1
            add back to stack
        
        if any of the stack still has content: return -1

        return count



        OPTIMAL;
            use max_count and min_count
            find if the operation sjould be max or min:
                check if the diff is divisible by k by using mod 
                    - if not divisible return -1
                    - if divisible add the division result tpo max_or min respectively
                at the end max should be equal to min - return either else return -1



            ums1 =
            [13,6,10,16]

            nums2 =
            [1,16,12,16]

            k =
            2

            max_c = 6
            min_ c = 5 + 1

            k = 2
            max_stack = {1,1}
            min_stack = {16,16} {12,12}



        */
        int n = nums1.size();
        long long max_count = 0;
        long long min_count = 0;
        int diff = 0;
        for (int i = 0; i < n; i++) {
            int a = nums1[i];
            int b = nums2[i];
            if (a < b) {
                diff = b - a;
                if (k == 0) return -1;
                if (diff % k != 0) return -1;
                min_count += (diff / k);
            } else if (a > b) {
                diff = a - b;
                if (k == 0) return -1;
                if (diff % k != 0) return -1;
                max_count += (diff / k);
            }
        }
        if (max_count == min_count) return max_count;
        return -1;










        // stack<pair<int,int>> max_stack;
        // stack<pair<int,int>> min_stack;
        // for (int i = 0; i < n; i++) {
        //     if (nums1[i] > nums2[i]) {
        //         max_stack.push({nums1[i], nums2[i]});
        //     } else if (nums1[i] < nums2[i]) {
        //         min_stack.push({nums1[i], nums2[i]});
        //     }
        // }

        // long long count = 0;
        // while (!min_stack.empty() && !max_stack.empty()) {
        //     auto [current, target] = min_stack.top(); min_stack.pop();
        //     current += k;
        //     if (current > target) return -1;
        //     if (current < target) min_stack.push({current, target});
        //     auto [curr, tar] = max_stack.top(); max_stack.pop();
        //     curr -= k;
        //     if (curr < tar) return -1;
        //     if (curr > tar) max_stack.push({curr, tar});
        //     count++;
        // }

        // if (!min_stack.empty() || !max_stack.empty()) return -1;
        // return count;
        
    }
};