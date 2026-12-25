class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int e1=INT_MIN;
        int e2=INT_MIN;
        int c1=0;
        int c2=0;
        for(int i=0;i<nums.size();i++){
            if(c1==0&&e2!=nums[i]){
                c1=1;
                e1=nums[i];
            }
            else if(c2==0&&e1!=nums[i]){
                c2=1;
                e2=nums[i];
            }
            else if( e1==nums[i]){
                c1++;
            }
            else if( e2==nums[i]){
                c2++;
            }
            else{
                c1--;
                c2--;
            }
        }
        vector<int> ans;
        c1=0;
        c2=0;
        int val=(int)(nums.size()/3)+1;
        for(int i=0;i<nums.size();i++){
            if(e1==nums[i]){
                c1++;
            }
            else if( e2==nums[i]){
                c2++;
            }
        }
        if(c1>=val){
            ans.push_back(e1);
        }
        if(c2>=val){
            ans.push_back(e2);
        }
        return ans;
    }
};