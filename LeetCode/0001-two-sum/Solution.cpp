class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // sort(nums.begin(),nums.end());
        // int i=0;
        // int j=nums.size()-1;
        // vector<int>ans;
        // while (i<j){
        //     if (nums[i]+nums[j]>target){
        //         j--;
        //     }else if (nums[i]+nums[j]<target){
        //         i++;
        //     }else if (nums[i]+nums[j] == target){
        //         ans.push_back(i);
        //         ans.push_back(j);
        //     }
        // }
        // return ans;

        // logic-> store every element in a hash map as [value->index] and calculate the left
        // ex 1-> (2)-> left-> 7 if it is already present return both the indices 
        unordered_map<int,int>seen;
        for (int i=0;i<nums.size();i++){
            int comp = target-nums[i];
            if (seen.find(comp)!=seen.end()) return {seen[comp],i};

            seen[nums[i]]=i;
        }
        return {};
    }
};