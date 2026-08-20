class Solution {
public:
    bool isValid(string s) {
        

        //ToImprove, haga un mapping entre parentesis
        stack<char> st {}; 
        for(char c : s) {

            if(c == '(' || c == '{' || c == '[' ) //improve un switch
            {
                cout << "Pila added: " << c << endl;
                st.push(c);
            }

            else if(c == ')' || c == '}' || c == ']') {
                if(!st.empty()) {
                    cout << "Review top: "<< st.top() << " with " << c << endl;

                    if(st.top() == '(' && c == ')' || 
                        st.top() == '{' && c == '}' || 
                        st.top() == '[' && c == ']' 
                    )
                    {
                        st.pop();
                    }
                    else
                    {
                        cout << "Pailas con "<< st.top() << " with " << c << endl;
                        return false;
                    }
                }
                else {
                    cout << "Ya esta vacia, nada que cerrar con " << c << endl;
                    return false;
                }
                

            }

        }

        return st.empty();
        
    }
};
