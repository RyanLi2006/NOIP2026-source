#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
long long c,t,n,q,a[N],x[N],sum[N],pre[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(long long i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],pre[i]=2*a[i]-sum[i];
        for(long long i=1;i<=n;i++)cin>>x[i];
        for(long long i=1;i<=n;i++)pre[i]=max(pre[i-1],pre[i]);
        x[0]=-1e18,x[n+1]=1e18;
        while(q--){
            long long b,y,r;
            cin>>b>>y>>r;
            if(y<x[1]){
                long long u=upper_bound(pre+1,pre+n+1,b)-pre;
                u--;
                if(x[u]-y<=r)cout<<b+sum[u]<<" ";
                else{
                    long long v=upper_bound(x+1,x+n+1,y+r)-x;
                    v--;
                    cout<<b+sum[v]<<" ";
                }
                continue;
            }
            long long tim=0;
            long long id=upper_bound(x+1,x+n+1,y)-x;
            long long dir=1,Left,Right;
            if(abs(x[id]-y)<=r){
                tim+=abs(x[id]-y);
                y=x[id];
                if(b>=a[id])Left=Right=id,b+=a[id];
                else{
                    dir=-dir;
                    id--;
                    if(tim+abs(x[id]-y)<=r){
                        tim+=abs(x[id]-y);
                        y=x[id];
                        if(b>=a[id])Left=Right=id,b+=a[id];
                        else{cout<<b<<" ";continue;}
                    }
                    else{cout<<b<<" ";continue;}
                }
            }
            else{cout<<b<<" ";continue;}
            while(tim<=r){
                if(dir>0)id=Right+1;
                else id=Left-1;
                tim+=abs(x[id]-y);
                y=x[id];
                if(tim<=r){
                    if(b>=a[id])
                    {
                        b+=a[id];
                        if(dir>0)Right=id;
                        else Left=id;
                    }
                    else dir=-dir;
                }
                if(b<a[Right+1] && b<a[Left-1])break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
