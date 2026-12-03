#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+325;
int c,T,n,m,a[N],x[N],sum[N],mb[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) mb[i]=max(mb[i-1],a[i]-sum[i-1]);
        while(m--){
            int b,y,r;
            cin>>b>>y>>r;
            if(y<x[1]){
                int ans1=upper_bound(mb+1,mb+1+n,b)-mb-1;
                int ans2=upper_bound(x+1,x+1+n,y+r)-x-1;
                int ans=min(ans1,ans2);
                cout<<b+sum[ans]<<' ';
            }
            else{
                int ry=lower_bound(x+1,x+1+n,y)-x,ly=ry-1;
                bool d=1;
                while(1){
                    if(b<a[ry]&&b<a[ly]){
                        cout<<b<<' ';
                        break;
                    }
                    if(d==1){
                        if(ry>n){
                            cout<<b<<' ';
                            break;
                        }
                        r-=x[ry]-y,y=x[ry];
                        if(r<0){
                            cout<<b<<' ';
                            break;
                        }
                        if(b>=a[ry]) b+=a[ry++];
                        else d=0;
                    }
                    else{
                        if(ly<1){
                            cout<<b<<' ';
                            break;
                        }
                        r-=y-x[ly],y=x[ly];
                        if(r<0){
                            cout<<b<<' ';
                            break;
                        }
                        if(b>=a[ly]) b+=a[ly--];
                        else d=1;
                    }
                }
            }
        }
        cout<<'\n';
    }
    return 0;
}
