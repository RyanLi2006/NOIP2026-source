#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
       // cout<<"****";
        if(a>b){
            swap(a,b);
        }
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        else if(a==b-1){
            cout<<a*b<<endl;
            continue;
        }
        ll x=b-a;
        ll k=a/x;
        ll m=(k+1)*x;
        if(x<=1e4){
           // cout<<m<<endl;
            ll ans=LONG_LONG_MAX;
            ll i,j;
            for(ll i=a;i<=m;i++){
                j=b+i-a;
                ll t=ans;
                ans=min(ans,i*j/__gcd(i,j));
               // if(t!=ans&&ans==1200000){
               //     cout<<i<<" "<<j<<" "<<i-a<<endl;
              //  }
            }

            cout<<ans<<endl;
            continue;
        }
        ll n=b+(k+1)*x-a;
        cout<<(k+2)*x<<endl;
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
