#include<bits/stdc++.h>
#include<bits/extc++.h>
#define endl '\n'
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
namespace Strawberry{
    long long __lcm(long long x,long long y){
        return x*y/std::__gcd(x,y);
    }
};
int tid;
long long a,b;
void main_init(){
    cin>>tid;
    return;
}
void solve(){
    cin>>a>>b;
    if(a<b)
        swap(a,b);
    long long d=a-b;
    if(d==0)
        return cout<<a<<endl,void();
    long long minn=Strawberry::__lcm(a,b);
    for(int i=1;1ll*i*i<=d;i++)
        if(d%i==0){
            if(i>=b)
                minn=min(minn,Strawberry::__lcm(a+i-b,b+i-b));
            if(d/i>=b)
                minn=min(minn,Strawberry::__lcm(a+d/i-b,b+d/i-b));
        }
    int l=1,r=1e9,x=-1;
    while(l<=r){
        int mid=l+r>>1;
        if(1ll*mid*d>=b)
            r=mid-1,x=mid;
        else
            l=mid+1;
    }
    if(~x)
        minn=min(minn,Strawberry::__lcm(a+1ll*x*d-b,b+1ll*x*d-b));
    cout<<minn<<endl;
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    main_init();
    int T=1;
    cin>>T;
    while(T--)
        solve();
    return 0;
}