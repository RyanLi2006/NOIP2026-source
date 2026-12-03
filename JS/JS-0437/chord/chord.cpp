#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll gcd(ll x,ll y,int op){
    ll t=0;
    if(x<y) swap(x,y);
    ll recordx=x;
    while(t!=1){
        t=x%y;
        if(t==0){
            x=x/y;
        }else{
            if(x%t!=0) break;
            x=x/t;
        }
        if(x<y) swap(x,y);
    }
    if(x<y) swap(x,y);
    if(op==1)
        return (recordx/x)*x*y;
    else
        return recordx/x;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;

        }
        if(a<b) swap(a,b);
        if(a-b==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(a%b==0){
            cout<<a<<"\n";
            continue;
        }
        ll c=(a-b);
        ll d=gcd(a,b,0)+1;
        if(c%d==0){
            c=c/d;
        }

        ll ans1=((a-1)/c+1),ans2=((b-1)/c+1);
        //cout<<c*ans1<<"*"<<c*ans2<<endl;
        if(ans1%ans2==0){
            cout<<c*ans1<<"\n";
        }else{
            cout<<c*c*gcd(ans1,ans2,1)<<"\n";
        }

    }
}
