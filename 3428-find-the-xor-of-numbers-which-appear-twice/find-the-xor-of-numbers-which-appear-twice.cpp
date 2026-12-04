class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
        int ans = 0;
        int freq[51] = {0};

        for(int i : nums) {
            freq[i]++;
        }

        for(int i = 1; i <= 50; i++) {
            if(freq[i] == 2) {
                ans ^= i;
            }
        }

        return ans;
    }
};