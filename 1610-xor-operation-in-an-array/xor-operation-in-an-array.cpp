class Solution {
public:
    int xorOperation(int n, int start) {
        int res = start;

        for (int i = 1; i < n; i++) {
            int num = (2 * i) + start;
            res = res ^ num;
        }

        return res;
    }
};