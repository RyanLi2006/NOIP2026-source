#include<bits/stdc++.h>
#define int long long
#define For(i,j,k) for(int i=j;i<=k;i++)
using namespace std;
const int inf=1e18;
int c,t,a,b;
int l(int x,int y){
    return x*y/__gcd(x,y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        int x=abs(b-a),ans=l(a,b);
        if(!x){
            cout<<a<<'\n';
            continue;
        }
        for(int i=2;i*i<=x;i++){
            if(x%i) continue;
            int p=((i-a)%i+i)%i;
            ans=min(ans,l(a+p,b+p));
            int u=x/i;
            p=((u-a)%u+u)%u;
            ans=min(ans,l(a+p,b+p));
        }
        int k=((x-a)%x+x)%x;
        ans=min(ans,l(a+k,b+k));
        cout<<ans<<'\n';
    }
    return 0;
}