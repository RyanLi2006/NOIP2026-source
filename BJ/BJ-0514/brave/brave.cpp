#include<bits/stdc++.h>
using namespace std;

#define int long long
const int N=5e5+10;

int n,q,ma,a[N],x[N],s[N];
int f[N],g[N];
void init(){
    f[n]=n+1;
    for(int i=n-1;i>0;i--){
        if(a[i]*2>=a[i+1]){
            int tmp=f[i+1];
            while(tmp<=n&&a[i]*2>=a[tmp])tmp=f[tmp];
            f[i]=tmp;
        }
        else f[i]=i+1;
    }
    g[1]=0;
    for(int i=2;i<=n;i++){
        if(a[i]*2>=a[i-1]){
            int tmp=g[i-1];
            while(tmp>0&&a[i]*2>=a[tmp])tmp=g[tmp];
            g[i]=tmp;
        }
        else g[i]=i-1;
    }
}
int work(int b,int y,int t){
    int tmp=lower_bound(x+1,x+n+1,y)-x;
    t-=x[tmp]-y;
    if(t==0&&b>=a[tmp]){
        b+=a[tmp];
        return b;
    }
    int l=tmp-1,r=tmp;
    while(t>0){
        while(t>0&&tmp<=n&&b>=a[tmp]){
            if(b>=ma){
                int z=upper_bound(x+1,x+n+1,x[tmp]+t)-x-1;
                b+=s[z]-s[tmp-1];
                return b;
            }
            if(x[f[tmp]]-x[tmp]>=t){
                int z=upper_bound(x+1,x+n+1,x[tmp]+t)-x-1;
                b+=s[z]-s[tmp-1];
                if(x[f[tmp]]-x[tmp]==t&&b-a[f[tmp]]<a[f[tmp]])b-=a[f[tmp]];
                return b;
            }
            b+=s[f[tmp]-1]-s[tmp-1];
            t-=x[f[tmp]]-x[tmp];
            tmp=f[tmp];
        }
        if(t<=0||tmp>n)break;
        r=tmp;
        t-=x[r]-x[l];
        if(t==0&&b>=a[l]){
            b+=a[l];
            break;
        }
        if(b<a[l])break;
        tmp=l;
        while(t>0&&tmp>0&&b>=a[tmp]){
            if(b>=ma){
                int z=lower_bound(x+1,x+n+1,x[tmp]-t)-x;
                b+=s[tmp]-s[z-1];
                return b;
            }
            if(x[tmp]-x[g[tmp]]>=t){
                int z=lower_bound(x+1,x+n+1,x[tmp]-t)-x;
                b+=s[tmp]-s[z-1];
                if(x[tmp]-x[g[tmp]]==t&&b-a[g[tmp]]<a[g[tmp]])b-=a[g[tmp]];
                return b;
            }
            b+=s[tmp]-s[g[tmp]];
            t-=x[tmp]-x[g[tmp]];
            tmp=g[tmp];
        }
        if(t<=0||tmp<1)break;
        l=tmp;
        t-=x[r]-x[l];
        if(t==0&&b>=a[r]){
            b+=a[r];
            break;
        }
        if(b<a[r])break;
        tmp=r;
    }
    return b;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        for(int i=1;i<=n;i++){
            f[i]=g[i]=a[i]=x[i]=s[i]=0;
        }
        cin>>n>>q;
        ma=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ma=max(ma,a[i]);
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-1e18;
        x[n+1]=1e18;
        init();
        int b,y,r;
        while(q--){
            cin>>b>>y>>r;
            cout<<work(b,y,r);
            if(q)cout<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
