#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll INF=1e18;
ll gcd(ll x,ll y){
    if(y==0)return x;
    return gcd(y,x%y);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
            //cout<<"-----\n";
        ll a,b,delta;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a<b)swap(a,b);
        delta=a-b;
        if(c>=16&&c<=18){
            ll tmp=(b+delta-1)/delta;
            cout<<min(a*b,tmp*(tmp*delta+delta))<<"\n";
            continue;

        }
        //cout<<delta<<"\n";
        ll l=gcd(b,delta);
        ll mi=INF;
        for(int p=l;p<=delta;p++){
            if(delta%p!=0)continue;
            ll g=(b+p-1)/p;
            //cout<<p<<" "<<g<<"\n";
            mi=min(mi,g*(g*p+delta));
            //cout<<mi<<"\n";
        }
        cout<<mi<<"\n";
    }
    return 0;
}
/*
16 4
3 8
8 3
4 11
63 1000000000
*/
