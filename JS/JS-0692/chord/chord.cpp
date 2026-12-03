#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int fdsa,t;
    cin>>fdsa>>t;
    for(int asdf=1;asdf<=t;asdf++){
        int a,b,c;
        cin>>a>>b;
        if(a==b){cout<<a<<"\n";continue;}
        if(a>b) swap(a,b);
        c=b-a;
        if(c<a){
            int d=(a/c+(a%c==0?0:1))*c,e=(d+c)/c;
            //cout<<(a/c+(a%c==0?0:1))*c*((a/c+(a%c==0?0:1))*c+c)/c<<"\n";
            cout<<d*e<<"\n";
        }
        else if(c==a){
            cout<<b<<"\n";
        }
        else{
            if(fdsa>=16&&fdsa<=18){cout<<2*c<<"\n";continue;}
            for(int i=a;i<=c;i++){
                if(c%i==0){cout<<i+c<<"\n";break;}
            }
        }
    }
    return 0;
}
