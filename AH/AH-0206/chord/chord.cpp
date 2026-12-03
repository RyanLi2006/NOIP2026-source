#include<bits/stdc++.h>
using namespace std;
using int64=long long;
int64 gcd(int64 a,int64 b){
    while(a%b){
        int64 t=a;
        a=b;b=t%b;
    }return b;
}
int64 lcm(int64 a,int64 b){
    return a/gcd(a,b)*b;
}
void solve(){
    int64 a,b,c,d,x=0;
    cin>>a>>b;
    if(a>b) swap(a,b);
    c=b-a;
    if(!c){
        cout<<a<<'\n';
        return ;
    }
    if(c<=a){
        if(a%c==0) cout<<lcm(a,b)<<'\n';
        else{
            x=c-a%c;
            cout<<lcm(a+x,b+x)<<'\n';
        }return ;
    }int64 ta=c;
    for(int64 i=1;i*i<=c;++i){
        if(c%i==0){
            if(c/i>=a) ta=min(ta,c/i);
            if(i>=a) ta=min(ta,i);
        }
    }x=ta-a;
    cout<<lcm(a+x,b+x)<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
