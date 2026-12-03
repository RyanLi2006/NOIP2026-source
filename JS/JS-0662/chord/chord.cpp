#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll x,ll y){
    if(x==0)return y;
    if(y==0)return x;
    return gcd(min(x,y),max(x,y)%min(x,y));
}
ll c,t,a,b;
void work(){
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a==b)cout<<a<<"\n";
    else{
        for(ll i=b;i<=a-b;i++)
            if((a-b)%i==0){
                cout<<i-b+a<<"\n";
                return;
            }
        cout<<a*b/gcd(a,b)<<"\n";
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
        work();
    return 0;
}
