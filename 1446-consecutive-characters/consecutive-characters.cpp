class Solution {
public:
    int maxPower(string s) {
        int maxCount = 1;
        int currentCount = 1;
        for(int i = 1;i<s.length();i++){
            if(s[i] == s[i-1]){
                currentCount++;
                maxCount = max(maxCount,currentCount);
            }else{
                currentCount = 1;
            }
        }
        return maxCount;
        
    }
};