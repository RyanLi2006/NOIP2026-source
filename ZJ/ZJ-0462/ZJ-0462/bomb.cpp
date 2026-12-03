#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
const int N=2e5+5,Inf=0x7f7f7f7f7f7f7f7f;
int a[N],b[N];
vector<int> e[N];
int w[N],r[N];
int vis[N],bmb[N];
int sx[N];
namespace __RUBIN{
    mt19937_64 rd(4);
    void mian(){
        for(int j=1;j<=q;j++){
            int ans=Inf;
            int t1=clock();
            while(clock()-t1<CLOCKS_PER_SEC*3.5/t/q){
                for(int i=1;i<=n;i++){
                    vis[i]=false;
                    bmb[i]=a[i];
                }
                int nw=w[j],nr=r[j];
                int now=rd()%n+1;
                vis[now]=true;
                bmb[now]=0;
                while(nw||nr){
                    if(rd()%2==1&&nw){
                        int to=e[now][rd()%e[now].size()];
                        if(!vis[to]){
                            vis[to]=true;
                            bmb[to]=0;
                        }
                        nw--;
                    }else if(rd()%2==0&&nr){
                        int to=rd()%n+1;
                        while(!vis[to])to=rd()%n+1;
                        nr--;
                    }
                }
                for(int i=1;i<=n;i++){
                    sx[i]=i;
                }
                for(int i=1;i<=n;i++){
                    swap(sx[i],sx[rd()%n+1]);
                }
                int maxn=0;
                while(true){
                    bool flag=false;
                    for(int i=1;i<=n;i++){
                        int cnt=0,cntk=0;
                        if(vis[i])continue;
                        vector<int> xtmp;
                        for(int j=0;j<e[i].size();j++){
                            int to=e[i][j];
                            if(!vis[to])cnt++;
                            else{
                                cntk++;
                                xtmp.push_back(bmb[to]);
                            }
                        }
                        sort(xtmp.begin(),xtmp.end());
                        if(cnt>1)continue;
                        vis[i]=true;
                        flag=true;
                        if(cntk==0){
                            bmb[i]=min(a[i],b[i]);
                        }
                        if(cntk==1){
                            bmb[i]=min(a[i]+xtmp[xtmp.size()-1],b[i]);
                        }
                        if(cntk>=2){
                            bmb[i]=min(a[i]+xtmp[xtmp.size()-1]+
                                            xtmp[xtmp.size()-2],b[i]);
                        }
                        maxn=max(maxn,bmb[i]);
                    }
                    if(!flag)break;
                }
                ans=min(ans,maxn);
            }
            cout<<ans<<endl;
        }
    }

}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
            e[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
            e[u].push_back(v);
            e[v].push_back(u);
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
        }
        __RUBIN::mian();
    }
}
//Luogu uid:579634(jyxxe)!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//AFO?That's REAL!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//QwQ!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//QAQ!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//QvQ!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//IOI!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//chord:passed sample1,2,3,4,5,6!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//brave:passed sample1,2,3,4,5,6*!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//bird:passed sample 1,2!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//bomb:All in Bomb!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
//!!!!!!!!!!!!!!!!!!