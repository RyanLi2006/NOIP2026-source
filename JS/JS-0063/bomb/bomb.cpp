#include <bits/stdc++.h>
using namespace std;
#define FILENAME "bomb"

typedef long long ll;
#define em emplace
#define eb emplace_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair

void solve() {
    int a,b;
    cin>>a>>b;
    cout<<a+b<<endl;
}

int main() {
    freopen(FILENAME".in","r",stdin);
    freopen(FILENAME".out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T=1;
    cin>>T;
    while(T--) solve();
    return 0;
}

// g++ bomb.cpp -o bomb -O2 -Wall -Wextra -Wconversion -fsanitize=address
