#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=998244353299792458;
int c,T,a,b,del,ans;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        del=b-a,ans=inf;
        if(del==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(del==0){
            cout<<a<<"\n";
            continue;
        }
        for(int x=1;x*x<=del;x++){
            if(del%x)continue;
            int fb=(b+x-1)/x*x;
            int fa=a+(fb-b);
            ans=min(ans,(fa*fb)/x);
            int fx=(del/x);
            fb=(b+fx-1)/fx*fx;
            fa=a+(fb-b);
            ans=min(ans,(fa*fb)/fx);
        }
        cout<<ans<<endl;
    }
    return 0;
}
//15min
//dp over 27min
