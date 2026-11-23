#include <bits/stdc++.h>
using namespace std;

string decode(string s){
    stack<pair<int, string>> st;
    string current = "";
    int num = 0;

    for(char ch: s){
        if(isdigit(ch)){
            num = num * 10 + (ch - '0');
        }
        else if(ch == '['){
            st.push({num, current});

            current = "";
            num = 0;
        }else if(ch == ']'){
            auto top = st.top();
            st.pop();
            int k = top.first;
            string str = top.second;

            string repeated = "";
            for(int i=0; i<k; i++){
                repeated += current;
            }
            
            current = str + repeated;
        }else{
            current += ch;
        }

    }

    return current;

}

int main() {

    string s = "3[a2[c]]";    
    cout<<"Decoded string : "<<decode(s);
    return 0;
}