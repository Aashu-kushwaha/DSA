class Solution {
public:
    int sumOfEncryptedInt(vector<int>& nums) {
        int n = nums.size();
        int sum =0;
        for(int i =0;i<n;i++){
            int count =0,maxi=0,temp = nums[i];
            while(temp!=0){
                int digit = temp%10;
                maxi = max(maxi,digit);
                count++;
                temp = temp/10; 
            }
            int encrypted =0;
            while(count>0){
                encrypted = encrypted*10 +  maxi;
                count--;
            }
            sum= sum + encrypted;
        }
        return sum;
    }
};