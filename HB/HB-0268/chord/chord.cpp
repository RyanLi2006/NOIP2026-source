#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b,d;
int lcm(int a,int b){
    return a*b/__gcd(a,b);
}
bool check(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(b%a==0){
        cout<<b<<endl;
        return;
    }
    if(b-a==1){
        cout<<a*b<<endl;
        return;
    }
    if(check(b-a)){
        if(b-a>a) cout<<2*(b-a)<<endl;
        else cout<<lcm(a,b)<<endl;
        return;
    }
    int ans=1e18;
    for(int i=1;i<=b-a;i++){
        int x=a+i,y=b+i;
        ans=min(ans,lcm(x,y));
    }
    cout<<min(ans,lcm(a,b))<<endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--) solve();
    return 0;
}
