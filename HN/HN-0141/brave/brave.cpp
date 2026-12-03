#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5;
int c,_,n,q;
int a[N],x[N],s[N],mx[N];

namespace sol1{
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++) s[i]=mx[i]=0;
        for(int i=1;i<=n;i++)
            cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)
            mx[i]=max(mx[i-1],a[i]-s[i-1]);
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int lt=0,rt=n+1;
            while(lt+1<rt){
                int mid=(lt+rt)>>1;
                if(b>=mx[mid])
                    lt=mid;
                else
                    rt=mid;
            }
            int pos=upper_bound(x+1,x+lt+1,y+r)-x;
            if(pos>=1&&pos<=lt) cout<<b+s[pos-1]<<' ';
            else cout<<b+s[lt]<<' ';
        }
        cout<<'\n';
    }
}
namespace sol2{
    void solve(){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            int cur=lower_bound(x+1,x+n+1,y)-x-1;
            int op=1,ans=b,f=1;
            while(1){
                if(op){
                    int nxt=(f?cur:cur-1);
                    while(cur<=n&&ans>=a[cur+1]){
                        if(r>=x[cur+1]-(f?x[cur]:y)){
                            if(f) f=0;
                            r-=x[cur+1]-x[cur],cur++,ans+=a[cur];
                        }
                        else{
                            r=0; break;
                        }
                    }
                    if(!nxt||ans<a[nxt]||!r){
                        cout<<ans<<' ';
                        break;
                    }
                    op^=1;
                }
                else{
                    int nxt=cur+1;
                    while(cur>1&&ans>=a[cur-1]){
                        if(r>=x[cur]-x[cur-1])
                            r-=x[cur]-x[cur-1],cur--,ans+=a[cur];
                        else{
                            r=0; break;
                        }
                    }
                    if(nxt==n+1||ans<a[nxt]||!r){
                        cout<<ans<<' ';
                        break;
                    }
                    op^=1;
                }
            }
        }
        cout<<'\n';
    }
}
void solve(){
    if(c>=15&&c<=17) sol1::solve();
    else sol2::solve();
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>_;
    while(_--) solve();
    return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/