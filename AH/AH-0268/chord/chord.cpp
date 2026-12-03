#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,x;
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin>>c>>t;
for(ll i=1;i<=t;i++){
    cin>>a>>b;
    if(a<b)swap(a,b);
    ll f=a-b;
    if(f==1)x=a*b-a;
    else if(a%b){
        ll x1=f-b+(b/f*f);
        ll x2=(f-(f/b*b))/(f/b);
        if(!x1)x1=INT_MAX;
        if(!x2)x2=INT_MAX;
        x=min(x1,x2);
    }
    else x=0;
    cout<<a+x<<endl;
}
return 0;
}
