#include<bits/stdc++.h>
using namespace std;

using ll=long long;

ll a,b;

void Main(){
    cin>>a>>b;
    if(a>b)swap(a,b);
    // lcm(a+x, b+x)
    if(a==b)cout<<b<<endl;
    else if(abs(a-b)==1){
        cout<<a*b<<endl;
    }else{
        ll d=b-a;
        if(a<=d){
            ll mn=d;
            for(ll i=1;i*i<=d;i++){
                if(d%i==0){
                    if(i>=a)mn=min(mn,i);
                    if(d/i>=a)mn=min(mn,d/i);
                }
            }
            b+=mn-a;
            a=mn;
            // assert(b%a==0);
            cout<<b<<endl;
            return;
        }
        //let a,b all multiple of d
        ll nb;
        if(b%d)nb=(b/d+1)*d;
        else nb=b;
        a+=nb-b;
        b=nb;
        cout<<a*b/__gcd(a,b)<<endl;
    }
}

int main(){
#ifndef CPH
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int T;cin>>T>>T;while(T--)Main();
    return 0;
}