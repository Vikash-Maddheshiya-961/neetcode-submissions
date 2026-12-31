class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int> mp;
        for(int& val:nums){
            if(mp.count(val) != 0 || mp.size() < 2){
                mp[val]++;
            }
            else{
                auto it = mp.begin();
                while(it != mp.end()){
                    it->second--;
                    if(it->second == 0){
                        it = mp.erase(it);
                    }
                    else{
                        it++;
                    }
                }
            }
        }
        for(auto& [val,freq]:mp){
            freq = 0;
        }

        for(int& val:nums){
            if(mp.count(val)){
                mp[val]++;
            }
        }

        vector<int> ans;
        for(auto& [val,freq]:mp){
            if(freq > n/3){
                ans.push_back(val);
            }
        }
        return ans;
    }
};