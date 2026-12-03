#include<bits/stdc++.h>
using namespace std;
const long long inf=1e18+10;
int cc,T;
long long a,b,c,ans;
long long check(long long i){
    long long x=((a-1)/i+1)*i;
    long long y=x+c;
    long long z=x*y/i;
    // cerr<<i<<" "<<x<<" "<<y<<" "<<z<<"\n";
    return z;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cc>>T;
    while(T--){
        ans=inf;
        cin>>a>>b;
        if(b<a) swap(a,b);
        c=b-a;
        if(c==0){
            cout<<a<<"\n";
            continue;
        }
        for(long long i=1;i*i<=c;i++){
            if(c%i!=0) continue;
            long long ret=check(i);
            if(ret<ans) ans=ret;
            ret=check(c/i);
            if(ret<ans) ans=ret;
        }
        cout<<ans<<"\n";
    }
    return 0;
}