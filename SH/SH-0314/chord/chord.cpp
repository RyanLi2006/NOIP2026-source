#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
bool is_prime(long long x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return false;
    }
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(is_prime(b-a)){
            long long x=0;
            if(b-a>a) x=b-a*2;
            else x=b-a-a%(b-a);
            cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<endl;
            continue;
        }
        long long g=__gcd(a,b);
        long long ans=LLONG_MAX;
        for(int j=0;j<=b/g;j++){
            ans=min(ans,(a+j*g)*(b+j*g)/__gcd(a+j*g,b+j*g));
        }
        cout<<ans<<endl;
    }
    return 0;
}