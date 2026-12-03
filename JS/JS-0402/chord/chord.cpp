#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        long long x=a-b;
        long long ans=a*b/__gcd(a,b);
        for(long long i=1;i*i<=x;++i){
            if(x%i) continue;
            if(i>=b){
                long long p=i-b;
                ans=min(ans,(a+p)*(b+p)/__gcd(a+p,b+p));
            }
            long long j=x/i;
            if(j>=b){
                long long p=j-b;
                ans=min(ans,(a+p)*(b+p)/__gcd(a+p,b+p));
            }
        }
        long long y=b/x;
        if(b%x) ++y;
        for(;y*x<=a;++y){
            long long p=y*x-b;
            ans=min(ans,(a+p)*(b+p)/__gcd(a+p,b+p));
        }
        cout<<ans<<'\n';
    }
}