#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
    if(b==0) return a;
    return gcd(b,a%b);
}
long long check(long long a,long long b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long C,t,a,b;
    cin>>C>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        long long ans=check(a,b);
        for(long long i=1;i<=100;++i){
            for(long long j=i+1;j<=100;++j){
                if(a*i<b*j) continue;
                long long x=j-i;
                long long y=a*i-b*j;
                if(y%x) continue;
                long long z=y/x;
                ans=min(ans,check(a+z,b+z));
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}

