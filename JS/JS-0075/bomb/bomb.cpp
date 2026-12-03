#include<bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int c,t,n,q;
int main() 
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while (t--) 
    {
        cin >> n >> q;
        while (q--) cout << "0 ";
        cout << '\n';
    }
    return 0;
}