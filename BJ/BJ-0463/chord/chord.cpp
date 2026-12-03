#include<bits/stdc++.h>
using namespace std;
const long long INF=1e18;
long long a,b,ans;
long long zxgb(long long x,long long y){
    if(x%y==0)return x;
    long long z=__gcd(x,y);
    if(z==1)return x*y;
    else return zxgb(x/z,y/z)*z;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        ans=INF;
        cin>>a>>b;
        if(a<b)swap(a,b);
        long long c=a-b;
        if(c==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(c<=10000){
            for(int x=0;x<=10000;x++){
                ans=min(ans,zxgb(a+x,b+x));
            }
            cout<<ans<<"\n";
            continue;
        }
    }
    return 0;
}
