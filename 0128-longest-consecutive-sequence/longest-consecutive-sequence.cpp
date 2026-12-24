class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;

        for(int num : nums) {
            st.insert(num);
        }

        int maxLen = 0;

        for(int num : st) {

            // Check sequence starting point
            if(st.find(num - 1) == st.end()) {

                int currentNum = num;
                int count = 1;

                while(st.find(currentNum + 1) != st.end()) {

                    currentNum++;
                    count++;
                }

                maxLen = max(maxLen, count);
            }
        }

        return maxLen;
    }
};