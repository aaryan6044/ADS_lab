#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;

    for (char ch : s) {
        if (!st.empty() && st.top() == ch) {
            st.pop();
        }
        
        else {
            st.push(ch);
        }
    }
    

    string ans = "";

    while (!st.empty()) {
        ans = st.top() + ans;
        st.pop();
    }
    

    cout << ans;

    return 0;
}