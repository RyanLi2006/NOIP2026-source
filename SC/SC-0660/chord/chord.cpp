#include<algorithm>
#include<iostream>
using namespace std;
using ll=long long;
ll calc(ll a,ll b,ll d){
    if(a%d!=0){
        ll fr=a/d;
        a=(fr+1)*d;
    }
    if(b%d!=0){
        ll fr=b/d;
        b=(fr+1)*d;
    }
    return a/d*b;
}
int doing(){
    ll a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return 0;
    }
    ll cha=a-b;
    if(cha<0)cha=-cha;
    ll ans=calc(a,b,1);
    for(ll i=1;i*i<=cha;i++){
        if(i*i==cha){
            ans=min(ans,calc(a,b,i));
        }else if(cha%i==0){
            ans=min(ans,calc(a,b,i));
            ans=min(ans,calc(a,b,cha/i));
        }
    }
    cout<<ans<<'\n';
    return 0;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,c;
    cin>>c>>t;
    while(t--)doing();
    return 0;
}