class Solution {
public:
    double calculateTax(vector<vector<int>>& brackets, int income) 
    {    int prev = 0;
        double tax = 0;
        int i=0;
        while(i<brackets.size()){
            tax  += brackets[i][1]*(min(brackets[i][0],income)-prev)/100.0;
            if(brackets[i][0]>=income){
                break;
            }
            prev = brackets[i][0];
            i++;
        }
        return tax;
    }
};