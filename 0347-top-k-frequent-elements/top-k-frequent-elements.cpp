class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
     unordered_map<int , int>freq;

     //count frequency
     for(int num : nums){
        freq[num]++;
     } 
     //store element in vector
     vector<pair<int,int>>arr;

     for(auto it : freq){
        arr.push_back({it.second , it.first});
     }
     //sort by frequency
     sort(arr.rbegin(),arr.rend());
     //get top k element

     vector<int>ans;
     for(int i = 0;i<k;i++){
        ans.push_back(arr[i].second);
     }
     return ans; 
    }
};