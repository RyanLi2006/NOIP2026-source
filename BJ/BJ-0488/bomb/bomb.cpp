#include <iostream>
#include <cstdlib>
#include <algorithm>
#include <queue>
#include <vector>
#define int long long
using namespace std;

const int N=200005;

int n;
int a[N],b[N];
int tp[N],from[N];
vector<int> g[N],h[N];
int indeg[N];
bool chosen[N];

int dfn[N],dr[N],dfnp,fadd[N],rev[N];
int du,dia,height[N][2],hu[N],sonsz[N],depth[N];
vector<int> lv;
void getdfn(int u,int cfa){
    dfn[u]=++dfnp;
    rev[dfnp]=u;
    depth[u]=depth[cfa]+1;
    for(auto x:g[u]){
        if(x!=cfa){
            getdfn(x,u);
        }
    }dr[u]=dfnp;
}
void getdia(int u,int cfa){
    height[u][0]=height[u][1]=0;
    hu[u]=u;
    sonsz[u]=1;
    for(auto x:g[u]){
        if(chosen[x] && x!=cfa){
            getdia(x,u);
            sonsz[u]+=sonsz[x];
            if(height[x][0]+1>=height[u][0]){
                height[u][1]=height[u][0];
                height[u][0]=height[x][0]+1;
                hu[u]=hu[x];
            }else if(height[x][0]+1>=height[u][1]){
                height[u][1]=height[x][0]+1;
            }
        }
    }
    if(height[u][0]+height[u][1]>dia){
        dia=height[u][0]+height[u][1];
        du=hu[u];
    }
}
void getlson(int u,int cfa){
    height[u][0]=0;hu[u]=0;
    sonsz[u]=1;
    for(auto x:g[u]){
        if(x==cfa || !chosen[x]) continue;
        getlson(x,u);
        if(height[x][0]>=height[hu[u]][0]){
            hu[u]=x;
        }sonsz[u]+=sonsz[x];
    }for(auto x:g[u]){
        if(x==cfa || !chosen[x]) continue;
        if(x!=hu[u]){
            lv.push_back(height[x][0]+1);
        }
    }if(hu[u]) height[u][0]=height[hu[u]][0]+1;
    if(!cfa){
        lv.push_back(height[u][0]);
    }
    //cout<<"====> "<<u<<' '<<height[u][0]<<' '<<hu[u]<<endl;
}
bool check(int x,int w,int r){
    //cout<<"check: "<<x<<endl;
    for(int i=1;i<=n;++i){
        int mx[3]={0,0,0};
        if(g[i].size()==1){
            if(min(a[i],b[i])>x){
                tp[i]=4;
            }else if(min(a[i]+a[g[i][0]],b[i])>x){
                tp[i]=2;
                from[i]=g[i][0];
            }else{
                tp[i]=3;
            }
        }else if(g[i].size()==2){
            if(min(a[i],b[i])>x){
                tp[i]=4;
            }else if(min(a[i]+a[g[i][0]],b[i])>x && min(a[i]+a[g[i][1]],b[i])>x){
                tp[i]=4;
            }else if(min(a[i]+a[g[i][0]],b[i])>x){
                tp[i]=2;
                from[i]=g[i][0];
            }else if(min(a[i]+a[g[i][1]],b[i])>x){
                tp[i]=2;
                from[i]=g[i][1];
            }else{
                tp[i]=3;
            }
        }else{
            int mx[3]={0,0,0};
            for(auto x:g[i]){
                if(a[x]>=a[mx[0]]){
                    mx[2]=mx[1];
                    mx[1]=mx[0];
                    mx[0]=x;
                }else if(a[x]>=a[mx[1]]){
                    mx[2]=mx[1];
                    mx[1]=x;
                }else if(a[x]>=a[mx[2]]){
                    mx[2]=x;
                }
            }
            if(min(a[i]+a[mx[0]]+a[mx[1]],b[i])<=x){
                tp[i]=3;
            }else if(min(a[i]+a[mx[0]]+a[mx[2]],b[i])<=x){
                tp[i]=3;
            }else if(min(a[i]+a[mx[1]]+a[mx[2]],b[i])<=x){
                tp[i]=2;
                from[i]=mx[0];
            }else{
                tp[i]=4;
            }
        }
    }
    for(int i=1;i<=n;++i){
        h[i].clear();
        indeg[i]=0;
    }for(int i=1;i<=n;++i){
        if(tp[i]==2){
            h[i].push_back(from[i]);
            ++indeg[from[i]];
        }
    }queue<int> q;
    for(int i=1;i<=n;++i){
        if(!indeg[i]){
            q.push(i);
        }
    }while(!q.empty()){
        int u=q.front();
        q.pop();
        for(auto x:h[u]){
            --indeg[x];
            if(!indeg[x]){
                q.push(x);
            }
        }
    }for(int i=1;i<=n;++i){
        h[i].clear();
        if(indeg[i]){
            tp[i]=4;
        }chosen[i]=false;
    }

    dfnp=0;
    getdfn(1,0);
    for(int j=1;j<=n;++j){
        int u=rev[j];
        fadd[j]=fadd[j-1]+(tp[u]==4);
    }for(int i=1;i<=n;++i){
        for(auto x:g[i]){
            if(depth[i]<depth[x]) continue;
            //cout<<"++++> "<<i<<' '<<x<<' '<<fadd[dr[i]]-fadd[dfn[i]-1]<<' '<<fadd[n]<<endl;
            if(fadd[dr[i]]-fadd[dfn[i]-1] && fadd[dr[i]]-fadd[dfn[i]-1]!=fadd[n]){
                chosen[i]=chosen[x]=true;
            }
        }
    }for(int i=1;i<=n;++i){
        if(!indeg[i]){
            h[from[i]].push_back(i);
        }
    }

    //cout<<"====> "<<x<<endl;
    //for(int i=1;i<=n;++i){
    //    cout<<chosen[i]<<' ';
    //}cout<<endl;
    int lst=0;
    for(int i=1;i<=n;++i){
        if(chosen[i]){
            q.push(i);
        }
    }while(!q.empty()){
        int u=q.front();
        q.pop();lst=u;
        for(auto x:h[u]){
            if(!chosen[x]){
                q.push(x);
                chosen[x]=true;
            }
        }
    }
    if(!lst) return true;
    dia=-1;
    getdia(lst,0);
    //cout<<"du: "<<du<<endl;
    lv.clear();
    getlson(du,0);
    sort(lv.begin(),lv.end(),greater<int>());
    int cw=2*(sonsz[du]-1);
    //for(auto x:lv) cout<<x<<' ';cout<<endl;
    for(int i=0;i<lv.size() && i<=r;++i){
        cw-=lv[i];
    }//cout<<"now: "<<cw<<' '<<w<<' '<<r<<endl;
    return cw<=w;
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    int c,t;
    cin>>c>>t;
    a[0]=-1;
    while(t--){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            g[i].clear();
        }
        for(int i=1;i<=n;++i){
            cin>>a[i]>>b[i];
        }for(int i=1;i<n;++i){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            int L=0,R=1e9+114514;
            while(R-L>=3){
                int mid=(L+R)/2;
                if(check(mid,w,r)){
                    R=mid;
                }else{
                    L=mid;
                }
            }for(int i=L;i<=R;++i){
                if(check(i,w,r)){
                    cout<<i<<' ';
                    break;
                }
            }
        }cout<<'\n';
    }
    return 0;
}

