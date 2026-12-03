#include<bits/stdc++.h>
#define int long long
#define REP(i,a,b,c) for(int i=a;i<=b;i+=c)
#define PER(i,a,b,c) for(int i=a;i>=b;i-=c)
#define sz(s) s.size();
using namespace std;
const int N=5e5+5;
int c,n,q,a[N],x[N],prefix[N],d[N];
set<int>s;
void solve(){
    cin>>n>>q;
    REP(i,1,n,1) cin>>a[i],prefix[i]=prefix[i-1]+a[i];
    REP(i,1,n,1) cin>>x[i];
    if(c==1||c==2||c==4||c==5||c==6){
        REP(i,1,n,1) s.insert(x[i]);
        REP(i,1,q,1){
            int b,y,r;
            cin>>b>>y>>r;
            bool turning=1;
            while(r>0){
                if(turning) y++;
                else y--;
                if(s.count(y)){
                    int pos=lower_bound(x+1,x+n+1,y)-x;
                    if(a[pos]>b) turning=!turning;
                    else b+=a[pos];
                } r--;
            }
            cout<<b<<" ";
        } cout<<"\n";
        s.clear();
    }
    if(c==15||c==16||c==17){
        REP(i,1,n,1)
            d[i]=max(0ll,a[i]-prefix[i-1]);
        REP(i,1,n,1)
            d[i]=max(d[i-1],d[i]);
        REP(i,1,q,1){
            int b,y,r; cin>>b>>y>>r;
            int pos=upper_bound(d+1,d+n+1,b)-d-1;
            if(x[pos]-y<=r) cout<<prefix[pos]+b<<" ";
            else{
                int nxt=r+y;
                int l=upper_bound(x+1,x+n+1,nxt)-x-1;
                cout<<prefix[min(pos,l)]+b<<" ";
            }
        }
        cout<<"\n";
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int t; cin>>c>>t;
    while(t--) solve();
}
