#define ll long long
#include<bits/stdc++.h>
using namespace std;
const int N=500010;

int n,q,C;
int a[N],b[N],l[N],r[N],v[N];
ll val[N],dis[N],s[N];

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>b[i];
    if(C<=9){
        while(q--){
            ll x,y,z;
            cin>>x>>y>>z;
            if(y>b[n]){cout<<x<<" ";continue;}
            for(int i=1;i<=n;i++) l[i]=i-1,v[i]=0;
            for(int i=1;i<=n;i++) r[i]=i+1;
            r[0]=1,l[n+1]=n;
            int i=lower_bound(b+1,b+n+1,y)-b,op=1;
            if(b[i]-y>z){cout<<x<<" ";continue;}
            z-=(b[i]-y);
            while(1){
                if(x>=a[i]){
                    r[l[i]]=r[i],l[r[i]]=l[i],x+=a[i];
                    if(op){
                        if(b[r[i]]-b[i]>z||r[i]==n+1) break;
                        z-=(b[r[i]]-b[i]),i=r[i];
                    }
                    else{
                        if(b[i]-b[l[i]]>z||l[i]==0) break;
                        z-=(b[i]-b[l[i]]),i=l[i];
                    }
                    continue;
                }
                else{
                    v[i]++;
                    if(v[i]==2) break;
                    op=(op+1)%2;
                    if(op){
                        if(b[r[i]]-b[i]>z||r[i]==n+1) break;
                        z-=(b[r[i]]-b[i]),i=r[i];
                    }
                    else{
                        if(b[i]-b[l[i]]>z||l[i]==0) break;
                        z-=(b[i]-b[l[i]]),i=l[i];
                    }
                    continue;
                }
            }
            cout<<x<<" ";
        }
    }
    else if(C==15||C==16||C==17){
        ll pos=0,sum=0;
        b[0]=b[1];
        for(int i=1;i<=n;i++){
            dis[i]=dis[i-1]+b[i]-b[i-1];
            s[i]=s[i-1]+a[i];
            if(pos+sum<a[i]) pos=a[i]-sum;
            val[i]=pos;
            sum+=a[i];
        }
        while(q--){
            ll x,y,z;
            cin>>x>>y>>z;
            if(z<b[1]-y){cout<<x<<" ";continue;}
            z-=b[1]-y,y=b[1];
            int mxz=upper_bound(dis+1,dis+n+1,z)-dis-1;
            int ans=upper_bound(val+1,val+mxz+1,x)-val-1;
            cout<<s[ans]<<"\n";
        }
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int t=1;
    cin>>C>>t;
    while(t--) solve();
}
