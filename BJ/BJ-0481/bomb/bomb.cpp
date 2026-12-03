#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pb emplace_back
#define mod (1000000007ll)
#define fir first
#define sec second
#define pii pair<int,int>
#define gcd __gcd
#define inf (1000'000'000'000'000'000ll)
using namespace std;
int c,t;
int n,q;
ll a[25],b[25],wl[25],eu[25],ev[25],ans,r,w,flg[25],tot;
vector<int>e[25];
void dfs(){
    // tot=0;
    // return;
    if(tot>ans)return;
    int du[25];
    memset(du,0,sizeof du);
    // cout<<"L\n";
    for(int i=1;i<=n;i++)if(flg[eu[i]]==0&&flg[ev[i]]==0)du[eu[i]]++,du[ev[i]]++;
    int is=0;
    for(int i=1;i<=n;i++){
        // cout<<"du["<<i<<"]="<<du[i]<<" ";
        if(flg[i]==0&&du[i]<=1){
            is=1;
            ll mx1=0,mx2=0;
            for(auto j:e[i]){
                if(wl[j]>=mx1)mx2=mx1,mx1=wl[j];
                else if(wl[j]>=mx2)mx2=wl[j];
            }
            wl[i]=min(b[i],a[i]+mx1+mx2);
            flg[i]=1;
            ll tmp=tot;
            tot=max(tot,wl[i]);
            // cout<<"destro "<<i<<" change tot to "<<tot<<"\n";
            dfs();
            // cout<<"call bac "<<i<<"\n";
            wl[i]=0;
            tot=tmp;
            flg[i]=0;
        }
    }
    // cout<<"\n";
    if(is==0){
        // cout<<"ans->"<<tot<<" $$$$$$$$$$$\n";
        ans=min(ans,tot);
        return;
    }
}
void solve(int x){
    if(x==n+1){
        int cntb=0,cntd=0,leaf=0,cnt[25];
        memset(cnt,0,sizeof cnt);
        for(int i=1;i<=n;i++)cntd+=flg[i];
        for(int i=1;i<n;i++)if(flg[eu[i]]&flg[ev[i]])
            cntb++,cnt[eu[i]]++,cnt[ev[i]]++;
        if(cntd!=cntb+1)return;
        if(cntd>w+1)return;
        for(int i=1;i<=n;i++)if(cnt[i]==1)leaf++;
        if(leaf>r+1)return;
        tot=0;
        // for(int i=1;i<=n;i++)cout<<flg[i]<<" ";cout<<"\n";
        // cout<<ans<<"-> ***\n";
        dfs();
        // cout<<ans<<"\n";
        return;
    }
    flg[x]=0;solve(x+1);
    flg[x]=1;solve(x+1);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<=n;i++)e[i].clear();
        for(int i=1;i<n;i++)cin>>eu[i]>>ev[i],e[eu[i]].pb(ev[i]),e[ev[i]].pb(eu[i]);
        while(q--){
            cin>>r>>w;
            ans=inf;
            solve(1);
            cout<<ans<<" ";
        }
        cout<<"\n";
    }
    return 0;
}