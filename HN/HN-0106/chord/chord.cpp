#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,k;
int buc[100010],pos,ans;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
void solve(){
    pos=0;
    cin>>a>>b;
    k=abs(a-b);
    for(int i=1;i*i<=k;i++){
        if(k%i==0){
            buc[++pos]=i;
            buc[++pos]=k/i;
        }
    }
    ans=a*b/gcd(a,b);
    for(int i=1;i<=pos;i++){
        int x=(a/buc[i]+1)*buc[i],y=(b/buc[i]+1)*buc[i];
        ans=min(ans,x*y/gcd(x,y));
    }
    cout<<ans<<"\n";
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}