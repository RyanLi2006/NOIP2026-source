#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
    if(a%b==0) return b;
    return gcd(b,a%b);
}
long long lcm(long long a,long long b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c>=10&&c<=12){
        //|a-b| == 1; |(a+x-b+x)| == 1,hu zhi
        while(t--){
            cin>>a>>b;
            cout<<a*b<<'\n';
        }
        return 0;
    }//10-12   15pts
    while(t--){
        cin>>a>>b;
        long long f = max(a,b);
        long long s = min(a,b);
        if(f%s==0){
            cout<<f<<"\n";
        }//zheng chu
        else{
            long long ans = 1e18;
            for(int i = 0;i<=f-s;i++){
                long long cur = lcm(f+i,s+i);
                ans = min(ans,cur);
            }
            cout<<ans<<"\n";
        }
    }
}
