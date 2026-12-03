#include<iostream>
#include<cstdio>
#include<cmath>
#include<limits.h>
using namespace std;
long long gcd(long long a,long long b){
    if(b==0)return a;
    else return gcd(b,a%b);
}
long long lcm(long long a,long long b){
    return a*b/gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(10<=c&&c<=12){
            cout<<a*b<<'\n';
        }
        else if(13<=c&&c<=15){
            long long ans=LONG_LONG_MAX;
            for(long long i=0;i<=abs(a-b);i++){
                ans=min(lcm(a+i,b+i),ans);
            }
            cout<<ans<<'\n';
        }
        else if(16<=c&&c<=18){
            long long ans=0;
            for(long long i=max(a,b)/abs(a-b);i<=1000;i++){
                ans=i*abs(a-b);
                if(ans>=max(a,b)){
                    cout<<ans<<'\n';
                    break;
                }
            }
        }
        else {
            long long ans=LONG_LONG_MAX;
            for(long long i=0;i<=abs(a-b);i++){
                ans=min(lcm(a+i,b+i),ans);
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}

