#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
    if(a%b==0)return b;
    else return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        ll a,b;
        cin>>a>>b;
        if(a>b)swap(a,b);
        ll x=b-a;
        //cout<<a<<" "<<b<<endl;
        //cout<<"'''"<<x<<endl;
        if(x==0){
            cout<<a<<endl;
        }
        else if(a>x){
            ll p=((a-1)/x+1)*x,q=p+x;
            cout<<p*q/x<<endl;
        }
        else{
            ll lh=0,u=0;
            for(ll i=1;i*i<=x;i++){
                if(x%i)continue;
                if(a<=i){
                    u=i;
                    break;
                }
                if(a>(x/i)){
                    u=lh;
                    break;
                }
                lh=x/i;

            }
            if(u==0)u=lh;
            //cout<<u<<endl;
            ll p=((a-1)/u+1)*u,q=p+x;
            //out<<p<<":"<<q<<endl;
            cout<<p*q/u<<endl;
        }
    }
    return 0;
}
