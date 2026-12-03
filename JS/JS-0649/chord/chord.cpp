#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,q,s,x;
ll work(ll s){
    x=s-b%s;
    return (a+x)*(b+x)/s;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue ;
        }
        if(a<b) swap(a,b);
        q=a-b;
        ll ans=a*b/__gcd(a,b);
        for(int i=1;i<=sqrt(q);i++){
            if(q%i==0){
                s=q/i;
                ans=min(ans,work(s));
                s=i;
                ans=min(ans,work(s));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
