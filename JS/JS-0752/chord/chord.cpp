#include<bits/stdc++.h>
using namespace std;
const int MAXN=110;
long long a,b,ans,c;
long long gcd(long long x,long long y){return y==0?x:gcd(y,x%y);}
long long calc(long long t){
    long long x=c/t;
    long long y=(b+t-1)/t;
    return y*(x+y)*t;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    for(cin>>c>>t;t;t--){
        cin>>a>>b;ans=1e18;
        if(a<b) swap(a,b);
        if(a==b){cout<<a<<"\n";continue;}
        if(c<=15){
            long long r=(a+a-b-1)/(a-b)*(a-b);
            for(long long i=0;i<=r-a;i++){
                ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
            }
            cout<<ans<<"\n";
            continue;
        }
        if(c<=20){
            long long x=(a+a-b-1)/(a-b)*(a-b)-a;
            ans=(a+x)*(b+x)/(gcd(a+x,b+x));
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}