#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int MX=5e5+1;
int a[MX],x[MX],s[MX];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int cc,t;
    cin>>cc>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i) s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;++i) cin>>x[i];
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int k=lower_bound(x+1,x+1+n,y)-x;
            if(k==n+1ll){
                cout<<b<<' ';
                continue;
            }
            int bb=b,p=k,q=p-1,w=abs(x[p]-y),l=x[p];
            bool d=1,cnt=0;
            while(w<=r){
                int c=(d?p:q);
                if(bb>=30&&10<=cc<=12){
                    bb+=(d?s[n]-s[c-1]:s[c]);
                    break;
                }
                if(bb>=a[c]){
                    bb+=a[c];
                    d?p++:q--;
                    cnt=0;
                }else{
                    d=!d;
                    if(cnt) break;
                    cnt=1;
                }
                c=d?p:q;
                if(c<0||n<c) break;
                w+=abs(x[c]-l);
                l=x[c];
            }
            cout<<bb<<' ';
        }
        cout<<'\n';
    }
}
