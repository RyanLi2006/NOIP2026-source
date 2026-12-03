#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll md=1e9+7;
ll c,t,n,p,a[5010],ans,ss[5010];
string st[5010];
map<string,int> v;
ll pw(ll x,ll y){
    ll s=1;
    while(y){
        if(y&1) s*=x,s%=md;
        x*=x,x%=md;
        y>>=1;
    }
    return s;
}
// ll pw(ll x,ll y){
//     ll s=1;
//     while(y--) s*=x,s%=md;
//     return s;
// }
void dfs(int x,ll s,int l,int r,string aa){
    if(x>r) l=0;
    if(x>n){
        if(v[aa]) return;
        v[aa]=1;
        // for(int i=1;i<=n;i++) cout<<a[i];
        // cout<<" ";
        ans+=pw(p,s);
        ans%=md;
        return;
    }
    ss[x]=ss[x-1];
    ss[x]++;
    if(!l) dfs(x+1,s+a[x],0,r,aa+st[a[x]]);
    ss[x]--;
    for(int i=max(1,l);i<=x;i++){
        if(ss[x]-ss[i-1]) continue;
        int y=a[x];
        a[x]=i;
        dfs(x+1,s+i,l,r,aa+st[i]);
        a[x]=y;
    }
    for(int i=max(x+1,l);i<=n;i++){
        int y=a[x];
        a[x]=i;
        dfs(x+1,s+i,x+1,i,aa+st[i]);
        a[x]=y;
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>p;
        p%=md;
        for(int i=0;i<=n;i++){
            int x=i;
            st[i]="";
            for(int j=1;j<=4;j++){
                st[i]+=(x%10+'0');
                x/=10;
            }
        }
        for(int i=1;i<=n;i++) cin>>a[i];
        memset(ss,0,sizeof ss);
        v.clear();
        dfs(1,0,0,0,"");
        cout<<ans<<"\n";
    }
    return 0;
}