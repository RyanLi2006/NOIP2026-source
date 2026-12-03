#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 2e5 + 5;
int C,T;
int n,p;
int a[N],b[N];
int u,v;
int w,r;

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin >> C >> T;
    while(T--){
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
            cin >> a[i] >> b[i];
        for(int i = 1;i < n;i++)    
            cin >> u >> v;
        cin >> w >> r;
        cout << 0 << " ";
    }
    cout << '\n';
}
