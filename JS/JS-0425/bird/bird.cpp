#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
int T,c,n,a[10],p[10],q,spare[10],k,vis[700100];
int fa(int x){
    if(x<=1) return 1;
    else return x*fa(x-1);
}
int mpow(int aa,int b){
    int an=1;
    for(int i=0;i<b;i++){
        an*=aa;
        an%=MOD;
    }
    return an;
}
int f(int np){
    
    if(np>k) {
        int st=0;
        for(int i=1;i<=n;i++){
            st=st*10+a[i];
        }
        int ans=0,ans1=0;
        for(int i=1;i<=n;i++){
            ans1+=a[i];
        }
        ans=mpow(q,ans1);
        if(!vis[st]) {
            // for(int i=1;i<=n;i++){
            //     cout<<a[i]<<' ';
            // }
            // cout<<endl;
            vis[st]=1;
            return ans;
        }
        return 0;
    }
    int res=0;
    for(int i=p[np];i<=n;i++){
        a[i]=p[np];
        for(int j=p[np];j>=1;j--){
            a[j]=p[np];
            res=(res+f(np+1)%MOD)%MOD;
        }
        for(int j=p[np]-1;j>=1;j--){
            a[j]=spare[j];
        }
    }
    for(int i=p[np];i<=n;i++){
        a[i]=spare[i];
    }
    return res%MOD;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        memset(vis,0,sizeof(vis));
        memset(p,0,sizeof(p));
        memset(spare,0,sizeof(spare));
        memset(a,0,sizeof(a));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            spare[i]=a[i];
            // p[i]=i;
        }
        int ansa=0;
        k=0;
        ansa=(ansa+f(1)%MOD)%MOD;
        k=1;
        for(;k<=n;k++){
            for(int jj=1;jj<=k;jj++){
                p[jj]=jj;
            }
            for(int j=1;j<=fa(k);j++){
                ansa=(ansa+f(1)%MOD)%MOD;
                next_permutation(p+1,p+1+k);
            }
        }
        
        cout<<ansa<<endl;
    }
    return 0;
}