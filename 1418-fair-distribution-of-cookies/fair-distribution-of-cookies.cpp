class Solution {
public:
    int result = INT_MAX;
    int n;

    void solve(int idx, vector<int>& cookies, vector<int>& childrens, int k) {
        if (idx >= n) {
            int unfairness = *max_element(begin(childrens), end(childrens));
            result = min(result, unfairness);
            return;
        }
        int cookie = cookies[idx];
        for (int i = 0; i < k; i++) {
            childrens[i] += cookie;
            solve(idx+1, cookies, childrens, k);

            childrens[i] -= cookie;//Remove that cookie

        }
    }
    int distributeCookies(vector<int>& cookies, int k) {
        n = cookies.size();
        vector<int> childrens(k, 0);
        solve(0, cookies, childrens, k);
        return result;
    }
};