#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll gcd(ll x,ll y){
    if(y==0)return x;
    else return gcd(y,x%y);
}
inline ll func(ll num){
    ll x=9000000000000000000ll;
    for(ll i=1;i*i<=num;i++){
        if(num%i==0){
            if(i-a>=0&&(num/i)-a>=0){
                x=min(x,min(i-a,(num/i)-a));
            }else if(i-a>=0){
                x=min(x,i-a);
            }else if(num/i-a>=0){
                x=min(x,(num/i)-a);
            }
        }
    }
    return x;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        //x min
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        ll lcm;
        if(func(b-a)==9000000000000000000ll){
            lcm=1ll*(a*b/gcd(a,b));
        }else{
            lcm=b+func(b-a);///////////////////////////////////////
        }
        cout<<lcm<<endl;
    }
    return 0;
    fclose(stdin);
    fclose(stdout);
}
