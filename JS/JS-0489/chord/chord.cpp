#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
int gcd(int a,int b){
    return (b==0)?a:gcd(b,a%b);
}
int lcm(int a,int b){
    return (a*b)/gcd(a,b);
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        ans=lcm(a,b);
        for(int i=1;i<=sqrt(b-a);i++){
            if((b-a)%i==0){
                int j=(b-a)/i;
                int x1=max(0ll,((b-a)/i)-a),x2=max(0ll,((b-a)/j)-a);
                ans=min(ans,lcm(a+x1,b+x1));
                ans=min(ans,lcm(a+x2,b+x2));
            }
        }
        if(a!=b){
            int tar=(b-a);
            int xs=ceil(double(b)/tar);
            ans=min(ans,lcm((xs-1)*tar,xs*tar));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
