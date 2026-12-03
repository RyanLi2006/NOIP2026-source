#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int a,int b){
    if(a==0) return b;
    return gcd(b%a,a);
}
int lcm(int x,int y){
    return x*y/gcd(x,y);
}
void solve(){
    int a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0){
        cout<<b<<'\n';
        return;
    }
    int x=b-a;
    if(a%x==0){
        cout<<lcm(a,b)<<'\n';
        return;
    }
    int d=1e9;
    if(a>x){
        int e=a/x+1;
        d=x*e;
    }
    else{
        for(int i=1;i<=sqrt(x);i++){
            if(x%i) continue;
            if(a<=i) d=min(d,i);
            if(a<=x/i) d=min(d,x/i);
        }
    }
    cout<<lcm(d,d+x)<<'\n';
    return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){solve();}
    return 0;
}
