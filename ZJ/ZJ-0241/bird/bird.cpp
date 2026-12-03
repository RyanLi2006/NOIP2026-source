#include <bits/stdc++.h>
#define int long long
using namespace std;


namespace sub1{
    const int N=5e3+3,mod=1e9+7;
    int n,a[N],mx[N],p,ans;
    int t[N];
    int c[N];
    int ksm(int a,int b){
        int res=1;
        for (;b;b>>=1){
            if (b&1) res=res*a%mod;
            a=a*a%mod;
        }
        return res;
    }
    void dfs(int i,int sum){
        if (i==n+1){
            // for (int j=1;j<=n;j++){
            //     cerr<<c[j]<<" ";
            // }
            // cerr<<"\n";
            ans=(ans+ksm(p,sum));
            return;
        }
        for (int b=mx[i];b<=n;b++){
            if (b<=i){
                c[i]=b;
                // cerr<<b<<"\n";
                dfs(i+1,sum+b);
            }
            else{
                mx[b]=i+1;
                c[i]=b;
                dfs(i+1,sum+b);
            }
        }
    }
    void main(){
        cin>>n>>p;
        ans=0;
        for (int i=1;i<=n;i++){
            cin>>a[i];
            mx[i]=1;
        }
        // for (int i=1;i<=n;i++) cerr<<" "<<a[i]; cerr<<"\n";
        dfs(1,0);
        cout<<ans<<"\n";
    }
}

namespace sub2{
    const int N=5e3+3,mod=1e9+7;
    int n,a[N],mx[N],p,ans;
    int c[N];
    map <int,int> f;
    int ksm(int a,int b){
        int res=1;
        for (;b;b>>=1){
            if (b&1) res=res*a%mod;
            a=a*a%mod;
        }
        return res;
    }
    void dfs(int i,int sum,int now,int MX){
        if (i==n+1){
            if (!f[now]){
                // for (int j=1;j<=n;j++){
                //     cerr<<c[j]<<" ";
                // }
                // cerr<<"\n";
                ans=(ans+ksm(p,sum))%mod;
                f[now]=1;
            }
            return;
        }
        int t[n+1];
        for (int i=1;i<=n;i++) t[i]=mx[i];
        for (int b=mx[i];b<=n;b++){
            if (b<=i){
                c[i]=b;
                // cerr<<b<<"\n";
                dfs(i+1,sum+b,now*10+b,MX);
            }
            else{
                for (int k=1;k<=n;k++) mx[k]=t[k];
                for (int k=i+1;k<=b;k++) mx[k]=i+1;
                mx[b]=i+1;
                c[i]=b;
                dfs(i+1,sum+b,now*10+b,max(MX,b));
            }
        }
        if (i>MX){
            for (int k=1;k<=n;k++) mx[k]=t[k];
            for (int k=i+1;k<=n;k++) mx[k]=i+1;
            c[i]=a[i];
            dfs(i+1,sum+a[i],now*10+a[i],MX);
        }
        
    }
    void main(){
        f.clear();
        cin>>n>>p;
        ans=0;
        for (int i=1;i<=n;i++){
            cin>>a[i];
            mx[i]=1;
        }
        // for (int i=1;i<=n;i++) cerr<<" "<<a[i]; cerr<<"\n";
        dfs(1,0,0,0);
        cout<<ans<<"\n";
    }
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,T;
    cin>>c>>T;
    if (c<3){
        while (T--)
            sub2::main();
    }
    if (c>=3)
        while (T--)
            sub1::main();

}