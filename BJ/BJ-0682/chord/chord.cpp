#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll C,T,a,b;

ll gcd(ll as,ll bs){
    if(bs==0){
        return as;
    }
    return gcd(bs,as%bs);
}

inline ll lcm(ll as,ll bs){
    return (as/gcd(as,bs))*bs;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        ll d=b-a;
        if(d<a){
            if(a%d==0){
                cout<<lcm(a,b)<<endl;
            }else{
                cout<<lcm(a+d-(a%d),b+d-(a%d))<<endl;
            }
            continue;
        }
        ll ans=lcm(a,b);
        for(ll i=1;i*i<=d;i++){
            if(d%i==0){
                ll i1=i,i2=d/i;
                if(i1>=a){
                    ans=min(ans,lcm(a+i1-a,b+i1-a));
                }
                if(i2>=a){
                    ans=min(ans,lcm(a+i2-a,b+i2-a));
                }
                //ans=min(ans,lcm(a+i1-a,b+i1));
                //ans=min(ans,lcm(a+i2,b+i2));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}

