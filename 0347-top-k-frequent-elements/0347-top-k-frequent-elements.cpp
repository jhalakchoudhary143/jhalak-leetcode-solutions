class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
     unordered_map<int,int> hashmap;
     for(int num:nums){
        hashmap[num]++;
     }   
     vector<pair<int, int>> freqVec;
    for (auto& [num, freq] : hashmap) {
        freqVec.push_back({freq, num});
    }
    sort(freqVec.begin(), freqVec.end(), greater<pair<int, int>>());

    vector<int> result;
    for (int i = 0; i < k; i++) {
        result.push_back(freqVec[i].second);
    }
    return result;
    }
};