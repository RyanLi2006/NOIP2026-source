#include <bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y){
    return (int)((__int128)x*(__int128)y/((__int128)__gcd(x,y)));
}
int X=0;
void sa(int a,int b,bool flg=0){
    double t=100;
    int ans=lcm(a+X,b+X);
    double delta=0.996;
    int tt=2;
    if(flg){
        tt=5;
    }
    while(t>1e-10){
        int x=rand()%(tt*b);
        // cerr<<x<<endl;
        int now=lcm(a+x,b+x);
        int Delta=now-ans;
        if(Delta<0){
            X=x;
            ans=now;
        }else if(exp(-Delta/t)*RAND_MAX>rand()){
            ans=now;
        }
        t*=delta;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    srand(20261128);
    int c;
    int t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        // for(int i=0;i<=100000;i++){
        //     ans=min(ans,lcm(a+i,b+i));
        // }
        // ans=min(ans,lcm(b,2*b-a));
        if(a>b){
            swap(a,b);
        }
        // for(int i=2;i*i<=b;i++){
        //     if(b%i==0){
        //         while(b%i==0){
        //             b/=i;
        //         }
        //         ans=min(ans,lcm(i*a,b+(i-1)*a));
        //     }
        // }
        // if(b>1){
        // }
        // cout<<(rand()*2-RAND_MAX)<<endl;
        // int ans=0;
        if(16<=c && c<=18){
            cout<<lcm(b-a,2*b-2*a)<<endl;
            continue;
        }
        int x=0;
        X=0;
        for(int i=1;i<=200;i++){
            sa(a,b,(c>15));
        }
        cout<<lcm(a+X,b+X)<<endl;
    }
    return 0;
}
/*
100
*/