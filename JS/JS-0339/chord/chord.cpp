#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    int r;
    while(b){
        r=a%b;
        a=b;
        b=r;
    }
    return a;
}
bool prime(long long x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,T,x,y;
    bool f=0;
    long long t;
    cin>>c>>T;
    while(T--){
        cin>>x>>y;
        if(x>y) swap(x,y);
        if(y%x==0){
            cout<<y<<'\n';
            continue;
        }
        t=1ll*(y-x);
        if(t==1){
            cout<<1ll*x*y<<'\n';
            continue;
        }
        if(prime(t)==1){
            cout<<1ll*(y/t+1)*t<<'\n';
            continue;
        }
        long long tt=1ll*gcd(x,y);
        tt=1ll*x*y/tt;
        f=0;
        for(long long i=1;i<=(tt-1ll*y);i++){
            t=(1ll*(y+i))/(1ll*(x+i));
            if(1ll*(x+i)*t==1ll*(y+i)){
                cout<<1ll*(y+i)<<'\n';
                f=1;
                break;
            }
        }
        if(f==0) cout<<tt<<'\n';
    }
    return 0;
}
//chord
