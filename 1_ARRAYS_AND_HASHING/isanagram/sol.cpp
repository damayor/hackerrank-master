class Solution {
public:
    bool isAnagram(string s, string t) {
        
        unordered_map<char, int> letters;
        for(char c : s) {
           // cout << "LG" << c << endl;

            letters[c]++;
        }

        // for (const auto &p : letters) {
        //     cout << "LG: " << p.first << ": " << p.second << endl;
        // }
       
        for(char c : t) {
            //cout << "LG-T: " << c << endl;

            letters[c]--;
        }

        // for (const auto &p : letters) {
        //     cout << "LG: " << p.first << ": " << p.second << endl;
        // }

        return all_of(letters.begin(), letters.end(), 
            [](const auto &p){ 
                return p.second == 0;
            });


     
    }
};
