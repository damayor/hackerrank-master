
//working!


class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int i {0};
        int j {0};

        vector<int> res;
        unordered_map<int, int> f;

        while(i < nums.size()) {     
            
            int diff = target - nums[i];

            if(f.find(diff) == f.end() )
            {
                f[nums[i]] = i;
            }
            else {
                j = f[diff];
                cout << "Wow found it!";
                break;
            }

            ++i;
        }

        if(i < j) {
            res.push_back(i);
            res.push_back(j);
        }
        else {
            res.push_back(j);
            res.push_back(i);
        }

    
        return res;
        
    }
};
