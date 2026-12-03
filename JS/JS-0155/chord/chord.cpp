#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b,dt,ans,dx;
long long gcd(long long u,long long v){
    if(!v)return u;
    return gcd(v,u%v);
}
void cl(long long u,long long v){
   dx = ceil(1.0*u/v)*v - u;
   ans = min(ans,(a+dx)*(b+dx)/gcd(a+dx,b+dx));
   return ;
}

void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<b<<'\n';
        return ;
    }
    ans = a*b/gcd(a,b);
    if(a>b)swap(a,b);
    dt = b-a;
    for(long long i = 1;i*i<=dt;i++){
        if(dt%i==0){
            cl(a,i);
            cl(a,dt/i);
        }
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
