#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b,xa,xb,res;
ll gcd(ll a,ll b){
    if(!b)
        return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        res=a*b/gcd(a,b);
        //b>a
        for(ll i=1;i*i<=b-a;i++){
            if((b-a)%i==0){
                ll diff=(b+i-1)/i*i-b;
                xa=(a+diff)/i,xb=b+diff;
                res=min(res,xa*xb);
                i=(b-a)/i;
                diff=(b+i-1)/i*i-b;
                xa=(a+diff)/i,xb=b+diff;
                res=min(res,xa*xb);
                i=(b-a)/i;
            }
        }
        cout<<res<<"\n";
    }
    return 0;
}
