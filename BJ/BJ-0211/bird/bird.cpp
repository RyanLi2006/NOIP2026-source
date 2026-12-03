#include<bits/stdc++.h>
using namespace std;
const int N=505;
const int mod=1e9+7;
#define int long long
int cid,T,n,p,ans;
int a[N];
int b[N];
int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1){
            res*=x;
            res%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>T;
    while(T--){
        ans=0;
        cin>>n>>p;
        int nt=1;
        for(int i=1;i<=n;++i) nt*=(n+1);
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=nt;++i){
            //for(int j=1;j<=n;++j) cout<<b[j];
            //cout<<"kk\n";
            bool bflag=1;
            int sum=0;
            for(int j=1;j<=n;++j){
                sum+=b[j];
                bool flag=0;
                if(b[j]!=a[j]){
                    //cout<<"1tt\n";
                    if(b[j]==0) flag=1;
                    //cout<<"2tt\n";
                    for(int k=min(j,b[j]);k<=max(j,b[j]);++k){
                        if(b[k]!=b[j]){
                            flag=1;
                            break;
                        }
                    }
                }
                if(flag){
                    bflag=0;
                    break;
                }
            }
            if(bflag){
                ans+=qpow(p,sum);
                //for(int j=1;j<=n;++j) cout<<b[j]<<" ";
                //cout<<sum<<"tt\n";
                //cout<<"\n";
            }
            ++b[n];
            for(int j=n;j>=1;--j){
                if(b[j]>n){
                    b[j]-=n+1;
                    ++b[j-1];
                }
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}