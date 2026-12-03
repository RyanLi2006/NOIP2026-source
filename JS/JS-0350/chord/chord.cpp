#include <bits/stdc++.h>
#define int long long
using namespace std;
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res=res*a;
        a=a*a;
        b>>=1;
    }
    return res;
}
int x,y,a[110],b[110],t,c[110],ans;
void dfs(int pos){
    if(pos==t+1){
        int res=1;
        for(int i=1;i<=t;i++)
            res*=qpow(a[i],c[i]);
        int xx=((x-1)/res+1)*res,yy=((y-1)/res+1)*res;
        ans=min(ans,xx/__gcd(xx,yy)*yy);
        return ;
    }
    for(int i=0;i<=b[pos];i++){
        c[pos]=i;
        dfs(pos+1);
    }
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    while(T--){
        cin>>x>>y;
        if(x==y){
            cout<<x<<"\n";
            continue;
        }
        if(x>y)swap(x,y);
        int xx=y-x;
        t=0;ans=LLONG_MAX;
        for(int j=2;j*j<=xx;j++){
            if(xx%j==0)a[++t]=j,b[t]=0;
            while(xx%j==0){
                xx/=j;
                b[t]++;
            }
        }
        if(xx!=1)a[++t]=xx,b[t]=1;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
