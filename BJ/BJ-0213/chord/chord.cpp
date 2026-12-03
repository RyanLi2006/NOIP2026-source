#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
int a,b;
int d;
ll ans;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        d=abs(a-b);
        ans=1e18+7;
        if(d==0){
            ans=a;
        }
        for(int i=1,res;i*i<=d;i++){
            if(d%i)continue;
            res=((ll)1e9*i-a)%i;
            ans=min(ans,1ll*(a+res)*(b+res)/i);
            res=((ll)1e9*(d/i)-a)%(d/i);
            ans=min(ans,1ll*(a+res)*(b+res)/(d/i));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
100+[80+eps,100]+0+0=AFO?
“每个人的表现都是如此的完美”
天意爷的大手又发力了
oh no no……

*/
