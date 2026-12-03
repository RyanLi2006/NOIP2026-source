#include <bits/stdc++.h>

using namespace std;
using ll=long long;
const int maxn=5e5+5;
int c,t,n,q,a[maxn],x[maxn];
void solve(){
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int y;
            ll ti,b;
            cin>>b>>y>>ti;
            int l=lower_bound(x+1,x+1+n,y)-x-1;
            int r=l+1;
            while(ti>0){
                if(a[r]>b&&a[l]>b)break;
                while(r<=n&&ti>0&&a[r]<=b){
                    ti-=x[r]-y;
                    y=x[r];
                    if(ti<0)break;
                    b+=a[r];
                    r++;
                }
                ti-=1ll*(x[r]-y)*2;
                if(ti<=0||r==n+1){
                    break;
                }
                while(l>=1&&ti>0&&a[l]<=b){
                    ti-=y-x[l];
                    y=x[l];
                    if(ti<0)break;
                    b+=a[l];
                    l--;
                }
                ti-=1ll*(y-x[l])*2;
                if(ti<=0||l==0){
                    break;
                }
            }
            cout<<b;
            if(q!=0)cout<<" ";
        }
        cout<<"\n";
    }

}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>c>>t;
    solve();
    return 0;
}
