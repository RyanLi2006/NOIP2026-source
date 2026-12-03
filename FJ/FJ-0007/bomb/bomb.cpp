#include<bits/stdc++.h>
#define GP pair<int,int>
#define MP make_pair
#define GT pair<int,GP>
using namespace std;int read();
const int N=200005;
int n,q,a[N],b[N],rx,ry,res,cnt;
int c[105][105];GP e[N];
vector<int> v[N];
void dfs(int t){
    if(cnt>=res) return;
   //cout<<"dfs "<<t<<' '<<rx<<' '<<ry<<' '<<cnt<<'\n';
    if(rx){
        for(auto i:v[t]){
            int pa=a[i];a[i]=-1;
            rx--;dfs(i);
            rx++;a[i]=pa;
        }
        if(ry){
            for(int i=1;i<=n;i++){
                if(a[i]>=0) continue;
                ry--;dfs(i);ry++;
            }
        }
    }else{
        //cout<<cnt<<": ";for(int i=1;i<=n;i++) cout<<min(b[i],e[i].first+e[i].second+a[i])<<' '; cout<<'\n';
        int flg=0;
        for(int i=1;i<=n;i++){
            if(a[i]<0) continue;
            int cnnnt=0;
            for(auto j:v[i]) cnnnt+=(a[j]>=0);
            if(cnnnt>1) continue;
            int pa=a[i];a[i]=-1;flg=1;
            int ad=min(b[i],min(b[i],e[i].first+e[i].second)+pa);
            GP ep=e[i];e[i]=MP(0,0);
            if(ad>=res){a[i]=pa;e[i]=ep;continue;}
            vector<GT> cl;
            for(auto j:v[i]){
                if(a[j]<0) continue;
                if(ad>e[j].second){
                    cl.emplace_back(MP(j,e[j]));
                    if(ad>=e[j].first){
                        e[j]=MP(ad,e[j].first);
                    }else e[j]=MP(e[j].first,ad);
                    //cout<<"upd "<<i<<' '<<ad<<' '<<j<<'\n';
                    //cout<<e[j].first+e[j].second+a[j]<<'\n';
                }
            }
            int lcnt=cnt;
            cnt=max(cnt,ad);dfs(t);cnt=lcnt;a[i]=pa;e[i]=ep;
            for(auto I:cl) e[I.first]=I.second;
            cl.clear();cl.shrink_to_fit();
        }if(!flg) res=min(res,cnt);
        //if(res==4) exit(0);
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    read();int T=read();while(T--){
        n=read();q=read();
        for(int i=1;i<=n;i++){a[i]=read();b[i]=read();}
        for(int i=1;i<=n;i++){
            v[i].clear();
        }
        if(n<=100){
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++) c[i][j]=0;
            }
        }
        for(int i=1;i<n;i++){
            int x=read();int y=read();
            v[x].emplace_back(y);
            v[y].emplace_back(x);
            if(n<=100) c[x][y]=c[y][x]=1;
        }
        while(q--){
            rx=read();ry=read();res=2e9;
            rx=min(rx,n*2);ry=min(ry,n-1);
            for(int i=1;i<=n;i++){
                    int pa=a[i];
                a[i]=-1;dfs(i);a[i]=pa;
            }
            printf("%d ",res);//return 0;
        }printf("\n");
    }
    return 0;
}
int read(){
    int Ca=0,Cf=1;char Cr=' ';
    while(Cr<'0'||Cr>'9'){Cr=getchar();if(Cr=='-'){Cf=-Cf;}}
    while(Cr>='0'&&Cr<='9'){Ca=Ca*10+(Cr-'0');Cr=getchar();}
    return Ca*Cf;
}
