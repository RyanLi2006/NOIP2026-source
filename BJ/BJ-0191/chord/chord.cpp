#include <iostream>
#include <algorithm>
#include <climits>
#include <cmath>
using namespace std;
#define ll long long
int c,t;
ll a,b;
ll check(ll a,ll b){
    if(a>b) swap(a,b);//a<=b
    ll d=b-a,x,ii,ans=LLONG_MAX;
    if(d==0) return a;
    for(int i=1,ed=sqrt(d);i<=ed;i++){
        if(d%i) continue;
        x=i-((a-1)%i+1);
        ans=min(ans,(a+x)/i*(b+x));
        i=d/i;
        x=i-((a-1)%i+1);
        ans=min(ans,(a+x)/i*(b+x));
        i=d/i;
    }
    return ans;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        //cout<<"IN"<<a<<' '<<b<<endl;
        cout<<check(a,b)<<'\n';
        //exit(0);
    }
    return 0;
}
