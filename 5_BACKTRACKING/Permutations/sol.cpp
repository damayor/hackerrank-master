#include <functional>
#include <set>


class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {

//      Output: [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]

        vector<int> path;
        vector<vector<int>> result;
        unordered_set<int> puestos;

        function print_set = [&]() {
            cout << "Curr Set: [ " ;
            for(int n : puestos) {
                cout << n <<"," ;
            }
            cout << " ]" << endl;
        };

        function<void()> backtrack = [&]() {
            if(path.size() == nums.size())
            {
                cout << "completo el path de size " << path.size() << endl;
                result.push_back(path);
                return;
            }

            for(int n : nums) {
                if(puestos.count(n) == 0) {

                    path.push_back(n);
                    puestos.insert(n);
                    print_set();

                    backtrack();
                    path.pop_back(); //pop del ultimo 
                    puestos.erase(n);
                }
                else {
                    continue;
                }
            }
        };        



        backtrack();

        return result;

    }


   
};
