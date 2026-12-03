#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#define MAXN 100005
using namespace std;
typedef long long ll;
int C,T,m;
ll a,b;
ll gcd(ll a,ll b){
    while(b%a!=0){
        ll r=a;
        a=b%a;
        b=r;
    }
    return a;
}
ll f[MAXN];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        m=0;
        memset(f,0,sizeof(f));
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        ll r=b-a,ans=a/gcd(a,b)*b;
        for(ll i=1;i<=sqrt(r);i++){
            if(r%i==0){
                f[++m]=i;
                f[++m]=r/i;
            }
        }
        for(int i=1;i<=m;i++){
            ll x=f[i];
            ll A=a+x-a%x,B=b+x-b%x;
            ans=min(ans,A/gcd(A,B)*B);
        }
        cout<<ans<<endl;
    }
    return 0;
}
