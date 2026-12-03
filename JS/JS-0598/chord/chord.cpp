#include<bits/stdc++.h>
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define int long long
using namespace std;
int gcd(int x,int y){
    return y==0?x:gcd(y,x%y);
}
int lcm(int x,int y){
    return x*y/gcd(x,y);
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    int d=b-a;
    int mn=lcm(a,b);
    for(int g=1;g*g<=d;g++)if(d%g==0){
        int g1=g,g2=d/g;
        int x=-(a%g1);
        if(x<0)x+=g1;
        mn=min(mn,lcm(a+x,b+x));
        int y=-(a%g2);
        if(y<0)y+=g2;
        mn=min(mn,lcm(a+y,b+y));
    }
    cout<<mn<<endl;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    file("chord");
    int c,t;
    cin>>c>>t;
    while(t--)solve();
}
/*
water problem
10min AC
*/