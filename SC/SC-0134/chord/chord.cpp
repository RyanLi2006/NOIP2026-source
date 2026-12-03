#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int cid,T;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>cid>>T;
    while(T--){
        ll a,b,c,ans;
        cin>>a>>b;
        if(a<b)swap(a,b);
        c=a-b;
        if(c==0)ans=a;
        else{
            ans=1e18;
            for(ll i=1,j;i*i<=c;++i){
                if(c%i)continue;
                ll x=(a+i-1)/i,y=(b+i-1)/i;
                x+=(y!=1&&x%y==0);
                ans=min(ans,x*y*i);
                j=c/i;
                x=(a+j-1)/j,y=(b+j-1)/j;
                x+=(y!=1&&x%y==0);
                ans=min(ans,x*y*j);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}