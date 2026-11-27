class Solution {
public:
    int entire_sum(int n){
        if(n<0){return 0;}
        return (n*(n+1))/2;
    }

    int numberOfArithmeticSlices(vector<int>& nums) {
        if(nums.size()<3){return 0;}
        vector<int> ans;
        int cnt=0;
        int res=0;
        int x=0;

        for(int i=0;i<nums.size()-1;i++){
            ans.push_back(nums[i+1]-nums[i]);
        }

        for(int i=1;i<ans.size();i++){
            if(ans[i]==ans[i-1]){
                cnt++;
            }
            else{
                cnt++;
                x = cnt+1;
                res+=entire_sum(x-2);
                cnt=0;
            }
        }
        if(cnt!=0){
            cnt++;
            x = cnt+1;
            res+=entire_sum(x-2);
        }
        return res;
    }
};