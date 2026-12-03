#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int lcm(int x,int y){
    return x/__gcd(x,y)*y;
}
void sol(){
    int a,b;cin>>a>>b;
    if(a<b)swap(a,b);
    int d=a-b;
    if(d==0){
        cout<<a<<'\n';return;
    }
    if(d==1){
        cout<<a*b<<'\n';return;
    }
    int dd=d*(a/d);if(dd<a)dd+=d;
    int ans=lcm(a,b);
    ans=min(ans,lcm(dd,b+dd-a));
    //cout<<dd<<' ';
    for(int i=2;i*i<=dd;i++){
        if(dd%i==0){
            while(dd%i==0){
                //cout<<dd<<':'<<lcm(a+dd-b,dd)<<' ';
                ans=min(ans,lcm(a+dd-b,dd));
                dd/=i;
                if(dd<b)break;
            }
            if(dd<b)break;
        }
    }
    if(dd>b)ans=min(ans,lcm(a+dd-b,dd));
    cout<<ans<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)sol();
}