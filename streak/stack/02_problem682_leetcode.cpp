#include <bits/stdc++.h>
using namespace std;

int calPoints(vector<string>& operations){
    vector<int> records;

    for(int i=0; i<operations.size(); i++){
        string op = operations[i];

        if(op == "+"){
            if(records.size() < 2){
                throw invalid_argument("Invalid '+' operation");
            }
            records.push_back(records[records.size()-1] + records[records.size()-2]);
        }
        else if(operations[i] == "D"){
            if(records.size() < 1){
                throw invalid_argument("Invalid 'D' operation");
            }
            records.push_back(2*records[records.size()-1]);
        }else if(operations[i] == "C"){
            if(records.size() < 1){
                throw invalid_argument("Invalid 'C' operation");
            }
            records.pop_back();
        }else{
            records.push_back(stoi(operations[i]));
        }
    }
    int sum = 0;
    for(int it: records){
        sum += it;
    }
    return sum;
}

// using stack sameee as vector

int calPoints2(vector<string>& operations) {
    stack<int> st;

    for (string op : operations) {

        if (op == "C") {
            st.pop();
        }
        else if (op == "D") {
            int top = st.top();
            st.push(2 * top);
        }
        else if (op == "+") {
            int top1 = st.top();
            st.pop();

            int top2 = st.top();

            st.push(top1);
            st.push(top1 + top2);
        }
        else {
            st.push(stoi(op));
        }
    }

    int sum = 0;

    while (!st.empty()) {
        sum += st.top();
        st.pop();
    }

    return sum;
}

// TC -> O(n)   SC -> O(n) for both

int main() {

    vector<string> operations = {"5","2","C","D","+"};

    cout<<calPoints2(operations);
    return 0;
}