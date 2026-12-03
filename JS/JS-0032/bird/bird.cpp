#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=1e9+7;
ll c,T,n,val,a[505],sum[505],f[(1<<16)],g[505],v[505],h[505][505],ans;
ll qsm(ll x,ll y){
    ll z=1;
    while(y){
        if(y&1) z=z*x%p;
        x=x*x%p;
        y>>=1;
    }
    return z;
}
int main(){
    ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>val;
        for(int i=1;i<=n;i++) cin>>a[i];
        v[0]=1;
        for(int i=1;i<=500;i++) v[i]=v[i-1]*val%p;
        for(int i=1;i<=500;i++) sum[i]=(sum[i-1]+v[i])%p;
        g[0]=1;
        f[0]=1;
        for(int i=1;i<=n;i++) h[0][i]=1;
        for(int i=1;i<=n;i++){
            g[i]=g[i-1]*sum[i]%p;
            //cout<<g[i]<<" ";
            for(int j=1;j<i;j++){
                g[i]=(g[i]+h[j-1][i-1]*v[j*(i-j)]%p*v[i]%p*g[i-j])%p;
               // cout<<g[i]<<" ";
            }
            for(int j=i;j<=n;j++){
                if(i==j) h[i][j]=g[i];
                else{
                    h[i][j]=h[i][j-1];
                    for(int k=i;k>=1;k--){
                        h[i][j]=(h[i][j]+h[k][j-1]*v[j*(i-k)])%p;
                    }
                    //cout<<i<<" "<<j<<" "<<h[i][j]<<"\n";
                }
            }
          //  cout<<h[1][2]<<"\n";
        //  cout<<g[i]<<" ";
        }
        ans=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<(1<<i);j++){
                int last=0;
                for(int k=0;k<i-1;k++){
                    if((1<<k)&j) last=k+1;
                }
                if(j&(1<<(i-1))){
                    f[j]=f[j-(1<<(i-1))]*v[last*(j-last-1)]%p*g[i-last-1]%p*v[a[i]]%p;
                   // if(j==1) cout<<f[j]<<" "<<last*j-last-1<<" "<<g[i-last-1]<<" "<<v[a[i]]<<"\n";
                }
            }
        }
        for(int i=0;i<(1<<n);i++){
            int z=1,last=0;
          //  cout<<"//"<<i<<"\n";
            for(int j=0;j<n;j++){
                if((1<<j)&i){
                    last=j+1;
                    if(a[j+1]==0) continue;
                    int flag=0;
                    for(int k=0;k<n;k++){
                        if((1<<k)&i){
                            if(j==k) continue;
                          //  cout<<k<<"\n";
                            if(a[j+1]>=k+1){
                                if(k>j&&a[k+1]<=j+1) flag=1;
                            }
                            if(a[j+1]<=k+1){
                                if(k<j&&a[k+1]==0||a[k+1]>=j+1) flag=1;
                               // cout<<114514<<"\n";
                            }
                        }
                    }
                 // cout<<j<<" "<<flag<<"\n";
                    if(!flag) z=0;
                }
            }
            if(z){
               // cout<<i<<" "<<f[i]<<"\n";
       //        cout<<i<<"\n";
                f[i]=f[i]*g[n-last]%p*qsm(val,last*(n-last))%p;
                ans=(ans+f[i])%p;
               // cout<<i<<" "<<f[i]<<"\n";

            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
0 1
3 1
2 1 0
*/
