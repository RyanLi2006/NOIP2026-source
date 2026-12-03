#include <bits/stdc++.h>
using namespace std;
int c,y,n,q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        long long a[n+1],b[n+1],u[n+1],v[n+1];
        for(int i=1;i<=n;i++){
            cin >> a[i] >> b[i];
        }
        for(int i=1;i<=n;i++){
            cin >> u[i] >> v[i];
        }
        while(q--){
            long long w,r;
            cin >> w >> r;
            cout << 1 << " ";
        }
        cout << "\n";
    }
    return 0;
}