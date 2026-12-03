#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;

long long c,t,a,b,d;

long long gcd(long long x,long long y){
    if(y==0){
       return x;
    }
    return gcd(y,x%y);
}

long long f1(long long x,long long y,long long z){
    long long x1=x+(z-x%z),y1=y+(z-y%z);
    if(x%z==0){
        x1=x;
    }
    if(y%z==0){
        y1=y;
    }
    long long p=gcd(x1,y1);
    return x1*y1/p;
}

long long f(){
    if(d==0){
        return a;
    }
    long long ans=1e18;
    for(long long i=1;i*i<=d;i++){
        if(d%i==0){
            ans=min(ans,min(f1(a,b,i),f1(a,b,d/i)));
        }
    }
    return ans;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        d=abs(a-b);
        cout<<f()<<"\n";
    }
    return 0;
}
