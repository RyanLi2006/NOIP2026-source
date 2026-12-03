#include<bits/stdc++.h>
#define int long long
#define mid (l+r>>1)
#define ls (p<<1)
#define rs (p<<1|1)
#define PII pair<int,int>
#define fs first
#define sd second
using namespace std;
int a,b;
int calc(int a,int d){
    if(a%d==0) return 0;
    return ((a/d+1)*d)-a;
}
void work(){
    cin>>a>>b;
    int t=abs(a-b);
    if(t==0){
        cout<<a<<'\n';
        return;
    }
    int ans=LLONG_MAX;
    for(int i=1;i<=t/i;i++){
        if(t%i==0){
            int x=calc(a,i);
            // cout<<i<<':'<<x<<'\n';
            ans=min(ans,(a+x)*(b+x)/i);
            x=calc(a,t/i);
            // cout<<t/i<<':'<<x<<'\n';
            ans=min(ans,(a+x)*(b+x)/(t/i));
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int T;
    cin>>T;
    cin>>T;
    while(T--) work();
    return 0;
}