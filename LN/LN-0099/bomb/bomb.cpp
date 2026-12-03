
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD = 1e9+7;

signed main()
{
    freopen("bomb.in", "r",stdin);
    freopen("bomb.out", "w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin >> c >> T;
    while(T--){
        int n,p;
        cin>>n>>p;
        for(int i=p-1;i>=0;i--)cout<<i<< " ";
        cout<< '\n';
    }
    return 0;
}
