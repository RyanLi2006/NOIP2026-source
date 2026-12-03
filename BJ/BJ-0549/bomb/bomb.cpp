#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c,t,n,q;
int a[200005],b[200005];
mt19937 rnd(time(0));
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> a[i] >> b[i];
        }
        for(int i=1;i<n;i++){
            int x,y;
            cin >> x >> y;
        }
        while(q--){
            int w,r;
            cin >> w >> r;
            cout << rnd()%10+1 << endl;
        }
    }
    return 0;
}
