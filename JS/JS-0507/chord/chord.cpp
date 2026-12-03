#include<bits/stdc++.h>
using namespace std;
#define ll long long

int a,b;
int c,T;
ll lca(ll a,ll b){
    return a/__gcd(a,b)*b;
}
void solve1(){
    ll x=0;
    ll minn=a*b/__gcd(a,b);

    ll tmp;
    while(x<=a*b){
        tmp=lca(a+x,b+x);
        minn=min(minn,tmp);
        x++;

    }
    cout<<minn<<endl;

}
bool isPrime(int a,int b){
    int x=abs(a-b);
    if(x==1||x==0)return false;
    if(x==2)return true;
    for(int i=2;i*i<=x;i++){
        if(x%i==0)return false;
    }
    return true;
}

void solve2(){
    ll x=0;
    int e=max(a,b);
    int d=min(a,b);
    cout<<2*(e-d);
}

int main(){
  freopen("chord.in","r",stdin);
   freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(__gcd(a,b)==a){
            cout<<b<<endl;
            continue;
        }else if(__gcd(a,b)==b){
            cout<<a<<endl;
            continue;
        }
        if(a<=1000&&b<=1000){
            solve1();
        }else if(isPrime(a,b)){
            solve2();
        }else if(abs(a-b)==1){
            ll ans=a*b;
            cout<<ans<<endl;
        }else{

        }


    }


    return 0;
}
