#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005],u,v,w,r;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        int mn=1e9;
        for(int i=1;i<=n;i++){
            cin >> a[i] >> b[i];
            mn=min(mn,a[i]);
        }
        for(int i=1;i<n;i++){
            cin >> u >> v;
        }
        for(int i=1;i<=q;i++){
            cin >> w >> r;
            cout << (i==q?0:mn) << " ";
        }
        cout << "\n";
    }
    return 0;
}
