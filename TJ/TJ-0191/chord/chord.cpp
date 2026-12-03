#include <bits/stdc++.h>
using namespace std;
using namespace std::__detail;
#define ll long long
ll read(){
    ll ans=0,f=1;
    char c=' ';
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar_unlocked();
    }
    while(c>='0'&&c<='9'){
        ans=ans*10+(c-'0');
        c=getchar_unlocked();
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //freopen("chord.err","w",stderr);
    ll t,c;
    cin >> c >> t;
    if(c<=15){
        while(t--){
            ll a,b;
            cin >> a >> b;
            if(a==b+1||b==a+1||__lcm(a,b)==max(a,b)||min(a,b)%abs(a-b)==0){
                cout << __lcm(a,b) << '\n';
                continue;
            }
            ll ans=__lcm(a,b);
            ll c=0;
            for(int i=0;i<=abs(a-b);i++){
                if(ans>=__lcm(a+i,b+i))c=i;
                ans=min(ans,__lcm(a+i,b+i));
            }
            cout << ans << '\n';
        }
    }else{
        while(t--){
            ll a,b;
            cin >> a >> b;
            ll c=abs(a-b);
            cout << (c==0?a:__lcm((a%c==0?a:c*(a/c+1)),(b%c==0?b:c*(b/c+1)))) << '\n';
        }
    }
}