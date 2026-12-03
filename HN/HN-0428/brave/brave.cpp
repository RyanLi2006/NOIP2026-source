#include<bits/stdc++.h>
#define int long long
#define fore(i,a,b) for(int i=(a);i<=(b);++i)
#define repe(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
const int N=5e5+10;
int n,q;
int a[N],x[N];
map<int,int> mp;
void Main(){
    cin>>n>>q;
    mp.clear();
    fore(i,1,n) cin>>a[i];
    fore(i,1,n) cin>>x[i];
    fore(i,1,n) mp[x[i]]=a[i];
    while(q--){
        int b,y,r;
        cin>>b>>y>>r;
        int d=1;
        // cerr<<r<<'\n';
        fore(i,1,r){
            y+=d;
            // cerr<<b<<' '<<y<<' '<<r<<' '<<d<<'\n';
            if(mp.find(y)==mp.end()) continue;
            int w=mp[y];
            if(b>=w) b+=w;
            else d=-d;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    int c,Test;
    cin>>c>>Test;
    while(Test--)Main();
    
    return 0;
}