#include<bits/stdc++.h>
using namespace std;
int a[500005],c,T;
long long x[500005];
bool vis[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin>>c>>T;
    while(T--){
        int n,q;
        int minn=INT_MAX;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            minn=min(minn,a[i]);
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            for(int i=1;i<=n;i++)vis[i]=0;
            long long b,y,r;
            cin>>b>>y>>r;
            if(b<minn){
                cout<<b;
                if(q!=0)cout<<" ";
                continue;
            }
            if(y<x[1]&&b<a[1]){
                cout<<b;
                if(q!=0)cout<<" ";
                continue;
            }
            int pos=upper_bound(x+1,x+n+1,y)-x;
            long long tim=0;
            long long f=1;
            while(1){
                if(pos>n||pos<1)break;
                int t=abs(x[pos]-y);
                tim+=t;
                if(tim>r)break;
                if(b<a[pos]&&b<a[pos-f])break;
                y+=t*f;
                if(vis[pos]){
                    pos+=f;
                    continue;
                }
                if(b>=a[pos]){
                    b+=a[pos];
                    vis[pos]=1;
                    pos+=f;
                }
                else {
                    f*=-1;
                    pos+=f;
                }
            }
            if(q==0)cout<<b;
            else cout<<b<<" ";
        }
        cout<<"\n";
    }
return 0;
}
