//exp:90pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mk make_pair
#define pb push_back
int gcd(int a,int b){
    if(a<b)swap(a,b);
    int r;
    while(b){
        r=a%b;
        a=b;
        b=r;
    }
    return a;
}
bool pss(int x){
    if(x<2)return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return 0;
    }
    return 1;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0)cout<<b<<'\n';
        else if(a+1==b)cout<<a*b<<'\n';
        else {
            int ans=a*b/gcd(a,b);
            int d=b-a;
            if(!pss(d))for(int i=a;i<=d;i++){if(d%i==0){d=i;break;}}
            int k=(int)(a/d)+1;
            b+=k*d-a;
            a=k*d;
            ans=min(ans,a*b/gcd(a,b));
            cout<<ans<<'\n';
        }
    }
    return 0;
}