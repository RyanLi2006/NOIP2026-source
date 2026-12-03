#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
int llmin(int x,int y){
    return (x>y)?y:x;
}
int cal(int a,int b,int t){
    int res=t-a%t;
    a+=res;b+=res;
    return (a/__gcd(a,b)*b);
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    int d=b-a;
    int ans=(a/__gcd(a,b)*b);
    for(int t=1;t*t<=d;t++){
        if(d%t==0){
            ans=llmin(ans,cal(a,b,t));
            ans=llmin(ans,cal(a,b,d/t));
        }
    }
    cout<<ans<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)solve();
}