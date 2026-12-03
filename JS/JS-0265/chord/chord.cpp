#include<bits/stdc++.h>
#define N 100010
#define int long long
using namespace std;
const int INF=1e18;
inline int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9') c=getchar();
    while(c>='0'&&c<='9') x=x*10+(c-'0'),c=getchar();
    return x;
}
inline int gcd(int x,int y){
    if(x==0) return y;
    return gcd(y%x,x);
}
inline int cl(int x,int y){
    if(x%y==0) return x/y;
    else return x/y+1;
}
int c,t;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int k=b-a;
        if(b%a==0) cout<<b<<"\n";
        else{
            int ans=INF;
            for(int i=1;i*i<=k;i++){
                if(k%i==0){
                    int x=cl(a,i);
                    int y=cl(k,i);
                    ans=min(ans,x*(x+y)*i);
                    x=cl(a,k/i);
                    y=cl(k,k/i);
                    ans=min(ans,x*(x+y)*k/i);
                }
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
