#include<bits/stdc++.h>
using namespace std;
const long long inf=4e18;
long long jdz(long long x){
    return x<0?-x:x;
}
long long gcd(long long a,long long b){
    return b?gcd(b,a%b):a;
}
long long t,a,b,res;
void upd(long long d){
    long long x=(d-(a%d))%d;
    long long n=(a+x)/d,m=(b+x)/d;
    for(long long y=0;(__int128)(n+y)*(m+y)*d<res;y++){
        if(__gcd(n+y,m+y)==1)res=(n+y)*(m+y)*d;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        long long d=jdz(a-b);
        res=inf;
        for(long long i=1;i*i<=d;i++){
            if(d%i)continue;
            upd(i),upd(d/i);
        }
        cout<<res<<"\n";
    }
    return 0;
}