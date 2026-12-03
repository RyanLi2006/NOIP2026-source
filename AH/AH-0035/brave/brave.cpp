#include"bits/stdc++.h"
using namespace std;
typedef long long ll;
const int N=5e5+5,Q=5e5+5;
int n,q,a[N],x[N];
void work() {
    cin>>n>>q;
    for(int i=1; i<=n; ++i)
        cin>>a[i];
    for(int i=1; i<=n; ++i)
        cin>>x[i];
    while(q--) {
        ll b,r;
        int y,pos;
        cin>>b>>y>>r;
        bool dir=1;
        while(r) {
            int nxt;
            if(dir)nxt=upper_bound(x+1,x+n+1,y)-x;
            else nxt=lower_bound(x+1,x+n+1,y)-x-1;
            if(nxt>n||nxt<1)break;
            if(abs(x[nxt]-y)>r)break;
            r-=abs(x[nxt]-y);
            if(a[nxt]<=b)b+=a[nxt];
            else dir=0;
            y=x[nxt];
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio((false));
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--)work();
}
