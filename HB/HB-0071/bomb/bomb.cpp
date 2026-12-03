#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

bool cmp(pii x,pii y){return x.first<y.first;}
int c,t,n,q;
ll a[200005],b[200005];
vector<int> ling[200005];

ll Ans=LLONG_MAX,ans=0;
int hs[200005],ci[200005];
void yin(int u,ll x1,ll x2){
    if(hs[u]) return;
    ll zha=0;
    if(x1==0&&x2==0) zha=a[u],x1=zha;
    else if(x2==0){
        zha=min(a[u]+x1,b[u]);
        x2=min(x1,zha),x1=max(x1,zha);
    }else{
        zha=min(a[u]+x1+x2,b[u]);
        if(zha>x1) x2=x1,x1=zha;
        else if(zha>x2) x2=zha;
    }
    ans=max(ans,zha),hs[u]=1;
    for(int i:ling[u]) yin(i,x1,x2);
}

void dfs(int w,int r,int wei){
    if(w==0&&r==0){
        for(int i = 1;i<=n;i++) ci[i]=hs[i];
        vector<pii> no;
        for(int i = 1;i<=n;i++)
            if(!hs[i]) no.push_back({a[i],i});
        sort(no.begin(),no.end(),cmp);
        for(auto i:no){
            if(!hs[i.second]) yin(i.second,0,0);
        }
        for(int i = 1;i<=n;i++) hs[i]=ci[i];
        Ans=min(Ans,ans);
        ans=0;return;
    }
    if(w)
        for(int i:ling[wei]){
            if(!hs[i]) hs[i]=1,dfs(w-1,r,i),hs[i]=0;
            else dfs(w-1,r,i);
        } 
    if(r)
        for(int i = 1;i<=n;i++)
            if(hs[i]) dfs(w,r-1,i);
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i<=n;i++) ling[i].clear();
        for(int i = 1;i<=n;i++) cin >> a[i] >> b[i];
        for(int i = 1,u,v;i<n;i++){
            cin >> u >> v;
            ling[u].push_back(v);
            ling[v].push_back(u);
        }
        while(q--){
            for(int i = 1;i<=n;i++) hs[i]=0;
            int w,r;cin >> w >> r;
            w=min(w,n),r=min(r,n);
            Ans=LLONG_MAX;
            for(int i = 1;i<=n;i++){
                hs[i]=1,dfs(w,r,i),hs[i]=0;
            }
            cout << Ans << " ";
        }
        cout << "\n";
    }

    return 0;
}