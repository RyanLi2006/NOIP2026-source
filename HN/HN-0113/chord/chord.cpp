#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    for(cin>>c>>t;t;t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        long long ans=(a*b)/__gcd(a,b);
        long long z=b-a;
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        long long nw=ans;
        if(c<=9){
            for(long long x=1;x<=ans;x++){
                nw=min(nw,(a+x)*(b+x)/__gcd(a+x,b+x));
                if(max(a+x,b+x)>=nw) break;
            }
            cout<<nw<<'\n';
        }else if(z==1){
            cout<<ans<<'\n';
        }else{
            for(long long x=1;x<=z;x++){
                nw=min(nw,(a+x)*(b+x)/__gcd(a+x,b+x)); 
                if(max(a+x,b+x)>=nw) break;
            }
            cout<<nw<<'\n';
        }
    }
    return 0;
}