#include<bits/stdc++.h>
using namespace std;
mt19937_64 mrand(random_device{}());

int cc,t;
int n,q;
long long a[200010],b[200010];
long long qz[200010];
vector<int>c[200010];
vector<int>g[20];
long long wl[20];
long long ans;
bool h[20],d[20];
int w,r;
vector<vector<int>>k;
int fa[20];
long long dp(int x){
    long long re=0;
    pair<long long,long long>ma;
    for(auto i:g[x]){
        if(fa[x]!=i){
            fa[i]=x;
            re+=dp(i);
            if(wl[i]>=ma.first)ma.second=ma.first,ma.first=wl[i];
            else if(wl[i]>=ma.second)ma.second=wl[i];
        }
    }wl[x]=min(a[x]+ma.first+ma.second,b[x]);
    return re+wl[x];
}
void check(){
    for(int i=1;i<=n;i++){
        g[i].clear();
        if(h[i])continue;
        for(auto j:c[i]){
            if(!h[j]){
                g[i].push_back(j);
            }
        }
    }k.clear();
    fill(d+1,d+n+1,0);
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(!h[i]&&!d[i]){
            vector<int>o;
            cnt++;
            queue<int>f;
            f.push(i);
            d[i]=cnt;
            while(!f.empty()){
                int fr=f.front();
                o.push_back(fr);
                f.pop();
                for(auto j:g[fr]){
                    if(!d[j]){
                        d[j]=cnt;
                        f.push(j);
                    }
                }
            }k.push_back(o);
        }
    }long long s=0;
    for(auto i:k){
        long long mi=1e18;
        for(auto j:i){
            for(auto l:i)fa[l]=0;
            dp(j);
            long long h=0;
            for(auto l:i)h=max(h,wl[l]);
            mi=min(mi,h);
            //printf("%d ",j);
        }s=max(s,mi);
       // puts("");
    }ans=min(s,ans);
    //printf("S:%lld\n\n",s);
}
void dfs(int x){
    if(x==n+1){
        fill(d+1,d+n+1,0);
        bool ha=0;
        int bw=-1,br=0;
        for(int i=1;i<=n;i++){
            if(h[i])bw++;
            int num=0;
            for(auto j:c[i]){
                if(h[j]){
                    num++;
                }
            }if(num>=3)br+=num-2;
        }if(bw>w||br>r)return;
        for(int i=1;i<=n;i++){
            if(h[i]==1&&!d[i]){
                if(ha)return;
                queue<int>f;
                f.push(i);
                while(!f.empty()){
                    int fr=f.front();
                    f.pop();
                    for(auto i:c[fr]){
                        if(h[i]&&!d[i]){
                            d[i]=1;
                            f.push(i);
                        }
                    }
                }ha=1;
            }
        }check();
        return;
    }h[x]=0;
    dfs(x+1);
    h[x]=1;
    dfs(x+1);
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    scanf("%d%d",&cc,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld%lld",&a[i],&b[i]);
            c[i].clear();
        }for(int i=1;i<n;i++){
            int u,v;
            scanf("%d%d",&u,&v);
            c[u].push_back(v);
            c[v].push_back(u);
        }while(q--){
            scanf("%d%d",&w,&r);
            if(cc==1||cc==2||cc==0){
                ans=1e18;
                dfs(1);
                printf("%lld ",ans);
            }else{
                printf("0 ");
            }
        }puts("");

    }
    return 0;
}
