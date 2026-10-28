#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;


int main() {
    int q;
    cin >> q;
    
    for(int i = 0; i < q; i++) {
        int len;
        cin >> len;
        string str;
        cin >> str;
        int cnt = 0;
        
        for(int i = 1; i < len; i++) {
            if(str[i] == str[i - 1]) {
                cnt++;
            }
        }
        
        cout << cnt << '\n';
        
    }
    return 0;
}
