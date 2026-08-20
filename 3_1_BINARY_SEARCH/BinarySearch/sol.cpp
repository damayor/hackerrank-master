class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int lo {0}; 
        int hi {static_cast<int>(nums.size())-1};

        int m_i ;
        cout << "m_i " << m_i << endl;

        while (lo <= hi) {

            m_i = (lo + hi)/2;
            cout << "m_i updated: " << m_i << endl;

            if(target == nums[m_i])
            {
                cout << "FEDUNGDEN "<< nums[m_i] <<" and " << target << endl;
                return m_i;
            }
            else if(target < nums[m_i])
            {
                hi = m_i -1;
                cout << "target esta por debajo de la media: "<< nums[m_i] << endl;
            }
            else if(target > nums[m_i])
            {
                lo = m_i +1;
                cout << "target esta por encima de la media "<< nums[m_i] << endl;
            }  

            cout << "cur lo " << lo << " and hi: "<< hi << endl;




        }


        return -1;


    }
};
