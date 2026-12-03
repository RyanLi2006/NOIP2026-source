//now 1~9
#include<bits/stdc++.h>
#define AK cin.tie(0)->sync_with_stdio
#define T1 (false)
using namespace std;
using ll=unsigned long long;
ll llabs(ll a,ll b){
    return a>b?a-b:b-a;
}
ll gcd(ll a,ll b){
    if(b==0)return a;
    else return gcd(b,a%b);
}
ll getN(ll a,ll b)
{
    ll result=gcd(a,b);
    if(result==a)return b;
    if(result==b)return a;
    else return a*b/result;
}
ll f(int x,ll a,ll b){
    return (a+x)*(b+x);
}
int main(){
    //maybe a Ad-hoc??>-<
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    AK T1;
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(llabs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        ll basic=getN(a,b);//basic when the f(x)>basic it must stop;
        ll ans=LLONG_MAX;
        for(ll x=1;x;x++){
            ans=min(ans,getN(a+x,b+x));
            if(f(x,a,b)>basic&&getN(a+x,b+x)>basic&&x>=5e4)break;
        }
        cout<<min(ans,basic)<<'\n';
    }
    cout.flush();
    return 0;
}
/*
        ans=[x*x+(a+b)*x+ab]*gcd(a+x,b+x)
            ^~~~~~~~f(x)~~~  ^~~g(x)~~~~~
        To make the ans tinier as much as possible
        this function's previous part have a minValue 
        when x=-(a+b)/2,but actually it begin at 0.
        also it has rise after 0.
        to make the f->min ,the pre-part must be small.
        when gcd(a+x,b+x)->1,it must be min;
        and f(x)>f(0)g(0),the after x must make the ans bigger than
        the FirstVal.
        We should find the answer in a range::
        x->[0,k](x->N & f(k)>basic)
        */