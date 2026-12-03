#include<bits/stdc++.h>
using namespace std;
#define int long long
//Entrance to the chaos
//Exoplanetary Mirage
void s_(){
    int a,b;cin>>a>>b;
    if(a>b)swap(a,b);
    int d=b-a,ans=a/__gcd(a,b)*b;
    for(int j=1;j*j<=d;j++){
        if(d%j==0){
            int apx=((a+j-1)/j)*j;
            ans=min(ans,apx*(b+apx-a)/j);
            int j_=d/j;
            int apx_=((a+j_-1)/j_)*j_;
            ans=min(ans,apx_*(b+apx_-a)/j_);
        }
    }cout<<ans<<"\n";
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t=1;cin>>c>>t;while(t--)s_();
}