#include <bits/stdc++.h>
#define int long long
#define lcm(a,b) (a)*(b)/__gcd((a),(b))
#define inf LLONG_MAX
using namespace std;
int c,t,a,b;
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    if(a>b) swap(a,b);
    if(a==1){
        cout<<b<<"\n";
        return;
    }
    if(b-a==1){
        cout<<lcm(b,a)<<"\n";
        return;
    }
    int ans=lcm(a,b),res=-inf;
    for(int pos=b;pos<ans;pos+=b){
        int bnum=pos/b;
        for(int i=((int)(pos/a))*a;i>0;i-=a){
            int dif=pos-i,num=i/a;
            if(num==bnum) break;
            int x=dif/(num-bnum)+b;
            if(dif%(num-bnum)==0&&x>0){
                res=x*bnum;
                break;
            }
        }
        if(res!=-inf) ans=min(ans,res);
    }
    cout<<ans<<"\n";
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--) solve();
    cout.flush();
    return 0;
}