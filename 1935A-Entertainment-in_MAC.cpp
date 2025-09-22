#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false); cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s, rs; cin >> s;
        rs = s;
        bool add = false;
        for(int i = 0; i < s.size() / 2; i++){
            if(s[i] != s[s.size() - 1 - i]){
                add = s[i] > s[s.size() - 1 - i];
                break;
            }
        }
        if(add) reverse(rs.begin(), rs.end());
        cout << (add ? rs + s : s) << "\n";
    }
}
