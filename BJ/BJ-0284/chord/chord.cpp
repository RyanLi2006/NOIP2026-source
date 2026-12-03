#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,m,a,b,c,T,d,ans;
inline void check(int x){
    int y=((b-1)/x+1)*x-b;
    ans=min((__int128)ans,(__int128)(a+y)/x*(b+y));
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){cout<<a<<'\n';continue;}
        d=a-b,ans=a*b;
        for(int i=1;i*i<=d;i++){
            if(d%i!=0)continue;
            check(i);
            if(i*i!=d)check(d/i);
        }
        cout<<ans<<'\n';
    }
}//8:47