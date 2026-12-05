class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        int r=n;
        int c=n;
        vector<vector<int>> ans(n,vector<int>(n,0));
        int top=0;
        int bot=r-1;
        int left=0;
        int right=c-1;
        int val=1;
        while(top<=bot&&left<=right&&val<=n*n){
            for(int i=left;i<=right;i++){
                ans[top][i]=val++;
            }
            top++;
            for(int i=top;i<=bot;i++){
                ans[i][right]=val++;
            }
            right--;
            if(top<=bot){
                for(int i=right;i>=left;i--){
                    ans[bot][i]=val++;
                }
                bot--;
            }
            if(left<=right){
                for(int i=bot;i>=top;i--){
                    ans[i][left]=val++;
                }
            }
            left++;
        }
        return ans;
    }
};