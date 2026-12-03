#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
int gcd(int a,int b){
    return (b==0 ? a : gcd(b,a%b));
}
int lcm(int a,int b){
    if(a==0 && b==0)return 0;
    return a*b/gcd(a,b);
}
int gt(int a,int b,int i){
    int nd1=(a+i-1)/i*i-a,nd2=(b+i-1)/i*i-b;
    //cout<<i<<" "<<nd1<<" "<<nd2<<"\n";

    int lc=lcm(nd1,nd2);
    //cout<<lc<<"\n";
    return lcm(lc+a,lc+b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //cout<<lcm(1ll*10999998900-999999991+900000001,1ll*10999998900-999999991+999999991)<<"\n";
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        //for(int i=1;i<=1000;i++){
        //    cout<<lcm(a+i,b+i)<<"\n";
        //}
        if(a>b)swap(a,b);
        //cout<<b-a<<"\n";
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        //int g=gcd(a,b);
        //a/=g,b/=g;
        int tmp=b-a;
        int ans=1e18;
        //cout<<tmp<<"\n";
        for(int i=1;i*i<=tmp;i++){
            if(tmp%i==0){
                ans=min(ans,gt(a,b,i));
                ans=min(ans,gt(a,b,tmp/i));
            }
        }
        cout<<ans<<"\n";
    }
}
