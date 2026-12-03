#include<bits/stdc++.h>
#define int long long
using namespace std;
using pii = pair<int,int>;
using pti = pair<pii,int>;
using pfi = pair<pii,pii>;
const int N=2e5+5;
int c,t,n,q,r,w,ans;
vector<int>to[N];
bool removed[N];
struct bomb{
    int l,r;
    int mx1,mx2;
};
bomb arr[N];
int nowex[N],sum[N];
int solve(){
    int res=0;
    set<pfi>st;
    for(int i=1;i<=n;i++){
        if(removed[i])continue;
        sum[i]=0;
        for(int j:to[i]){
            if(!removed[j])sum[i]++;
        }
        nowex[i]=arr[i].l;
        arr[i].mx1=arr[i].mx2=0;
        st.insert(make_pair(make_pair(sum[i],arr[i].l),make_pair(arr[i].r,i)));
    }
    while(!st.empty()){
        pfi nw=(*st.begin());
        res=max(res,nw.first.second);
        for(int j:to[nw.second.second]){
            if(removed[j])continue;
            if(st.find(make_pair(make_pair(sum[j],nowex[j]),make_pair(arr[j].r,j)))!=st.end()){
                st.erase(make_pair(make_pair(sum[j],nowex[j]),make_pair(arr[j].r,j)));
                sum[j]--;
                if(arr[nw.second.second].l>arr[j].mx1){
                    arr[j].mx2=arr[j].mx1;
                    arr[j].mx1=arr[nw.second.second].l;
                }
                else if(arr[nw.second.second].l>arr[j].mx2){
                    arr[j].mx2=arr[nw.second.second].l;
                }
                nowex[j]=min(arr[j].mx1+arr[j].mx2+arr[j].l,arr[j].r);
                st.insert(make_pair(make_pair(sum[j],nowex[j]),make_pair(arr[j].r,j)));
            }
        }
        st.erase(st.find(nw));
    }
    return res;
}
void dfs(int fa,int rt,int mv,int tel){
    //cout<<rt<<" "<<mv<<" "<<tel<<'\n';
    if(mv==w&&tel==r){
        ans=min(ans,solve());
        return;
    }
    for(int j:to[rt]){
        if(!removed[j]&&mv<w){
            removed[j]=true;
            dfs(rt,j,mv+1,tel);
            removed[j]=false;
        }
        else if(mv<w){
            dfs(rt,j,mv+1,tel);
        }
    }
    for(int i=1;i<=n;i++){
        if(removed[i]&&tel<r){
            dfs(rt,i,mv,tel+1);
        }
    }
    ans=min(ans,solve());
    return;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>arr[i].l>>arr[i].r;
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            to[u].push_back(v);
            to[v].push_back(u);
        }
        for(int i=1;i<=q;i++){
            cin>>w>>r;
            ans=1e18;
            for(int j=1;j<=n;j++){
                removed[j]=true;
                dfs(j,j,0,0);
                removed[j]=false;
            }
            cout<<ans<<' ';
        }
    }
    return 0;
}
