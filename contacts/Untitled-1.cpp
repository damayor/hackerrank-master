#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

/*
 * Complete the 'contacts' function below.
 *
 * The function is expected to return an INTEGER_ARRAY.
 * The function accepts 2D_STRING_ARRAY queries as parameter.
 */

struct Node {
    unordered_map<char, Node*> children;
    int count = 0;
};

void addWord(Node* root, string word) { 
    Node* current = root;
for(char c : word){            
    if(current -> children.find(c) == current->children.end() )
    {
        //currentChild ->children[c] = n;
        //children[p] = n;
        Node *n = new Node();
        current->children[c] = n;            
    }
    
    current=current->children[c];
    current->count++;        
}




//cuantos indices?! CPU_ALLOC_SIZE

vector<int> manhattan1D(vector<int> & borough ) {

    //buscar el primer 1
    //y todos los 1 para actualizar si hay 1 mas barato

    auto i1s = borough.begin();
    auto i = borough.begin();

   //Q: como inicializo un arrary todos con el mismo numero en C++?
    array<int, borough.size()> mapped = {5};

    vector<int> mapper (borough.size(), borough.size() );

    i1s = std::find(borough.begin(), borough.end(), 1);
    while(i1s != borough.end()) {
        
        mapped[i] = std::abs( i1s - i);
        
        if(i == i1s)
        {
            i1s = std::find(i1s, borough.end(), 1);
        }

        i++;
    }

    vector<int> revMapper ( borough.size(), borough.size() );
    auto j1s = borough.end();
    auto j = borough.end();

    j1s = std::find(borough.end(), borough.begin(), 1);

    while(j1s != borough.start() - 1) {
        
        revMapper[i] = std::abs( j1s - j);
        
        if(j == j1s)
        {
            j1s = std::find(borough.start(), j1s, 1);
        }

        j--;
    }

    
    //Aca quedamos, copia y pega en

    
   //Q: como hago un mapping asi pero en C++?
    map = borugh.map(v, i) => Math.abs(ind1 - i);

    //findNext index

    //vuelva a pasar por map y actualize si es menor al valor q ya estaba 

    for()




}







int find(Node* root, string word) { 
    Node* current = root;
    for(char c : word){
        // cout << "LG: search c: ' " << c << "'" << endl;
        
        if(current -> children.find(c) != current->children.end() )
        {
            current=current->children[c];         
        }
        else
        {
            return 0;
        }
       
    }
    
    // cout << "LGFIND: tantos hay porprefix : ' " << current->count << "'" << endl;

    return current->count;
   
}





vector<int> contacts(vector<vector<string>> queries) {

    vector<int> founds;
    Node* root = new Node();
    
    for (auto q : queries ) {
        
        cout <<  "Query: " << ","<< endl;
        //for (int i = 0; i < q.size(); i++) {
            
            
            //std::pair<string,string> pp { q[i]};
           // cout << i << ": " << q[i] << ","<< endl;
        //}
            string cmd = q[0], word = q[1];
            
            // cout << "LG: " << cmd << ","<< word << endl;
            
            
            int curFounds = 0;
            
            if(cmd == "add"){
                
               
                addWord( root,  word);
             
            }
            else if(cmd == "find")
            {
                curFounds = find(root, word);
                founds.push_back(curFounds);
                // cout << "DB curr founds of this word: "<< word << ": " << curFounds;
            }            
            
    }
    
    return founds;

}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string queries_rows_temp;
    getline(cin, queries_rows_temp);

    int queries_rows = stoi(ltrim(rtrim(queries_rows_temp)));

    vector<vector<string>> queries(queries_rows);

    for (int i = 0; i < queries_rows; i++) {
        queries[i].resize(2);

        string queries_row_temp_temp;
        getline(cin, queries_row_temp_temp);

        vector<string> queries_row_temp = split(rtrim(queries_row_temp_temp));

        for (int j = 0; j < 2; j++) {
            string queries_row_item = queries_row_temp[j];

            queries[i][j] = queries_row_item;
        }
    }

    vector<int> result = contacts(queries);

    for (size_t i = 0; i < result.size(); i++) {
        fout << result[i];

        if (i != result.size() - 1) {
            fout << "\n";
        }
    }

    fout << "\n";

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}

vector<string> split(const string &str) {
    vector<string> tokens;

    string::size_type start = 0;
    string::size_type end = 0;

    while ((end = str.find(" ", start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));

        start = end + 1;
    }

    tokens.push_back(str.substr(start));

    return tokens;
}
