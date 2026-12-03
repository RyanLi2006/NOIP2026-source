#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b){
    while(true){
        a%=b;
        if(a==0)return b;
        b%=a;
        if(b==0)return a;
    }
}
long long lcm(long long a,long long b){
    return a/gcd(a,b)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","r",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=0;i<t;i++){
        long long a,b,ans=2147483647,x=0,u;
        cin>>a>>b;
        u=(a>b)?a:b;
        while(ans>=u+x){
            if(lcm(a+x,b+x)<ans)ans=lcm(a+x,b+x);
            x++;
        }
        cout<<ans<<endl;
    }

    return 0;
}
