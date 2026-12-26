class Solution {
public:
  bool isFreqSame(int Freq1[],int freq2[]){
    for(int i=0;i<26;i++){
        if(Freq1[i] != freq2[i]){
            return false;
        }
    }
    return true;
  }

    bool checkInclusion(string s1, string s2) {
       int Freq[26]={0};
       for(int i=0;i<s1.length();i++){
        Freq[s1[i] - 'a']++;
       }
       int Windsize = s1.length();

       for (int i = 0; i < s2.length(); i++) {
    int WindIdx = 0, idx = i;
    int Windfreq[26] = {0};
    
    while (WindIdx < Windsize && idx < s2.length()) {
        Windfreq[s2[idx] - 'a']++; // 'int' hata diya aur 'f' small kiya
        WindIdx++, idx++;
    }
    
    if (isFreqSame(Freq, Windfreq)) { // 'W' capital aur 'f' small kiya
        return true;
    }
}
       return false; 
    }
};