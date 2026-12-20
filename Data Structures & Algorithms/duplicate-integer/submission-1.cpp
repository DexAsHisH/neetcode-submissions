class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        
        //O(n2)-> Time complexity
        //--------------------------
        // for(int i =0;i<nums.size();i++){
        //     int val = nums[i];
        //     for(int j=i+1;j<nums.size();j++){
        //         if(nums[j] == val){
        //             return true;
        //         }
        //     }
        // }
        // return false;
        //---------------------------

        //Optimisation
        //----------------------------
        unordered_map<int,int>ump;

        for(int i: nums){
            ump[i]++;
        }

        for(auto it: ump){
            if(it.second >1) return true;
        }

        return false;
    }
};