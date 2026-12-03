#include<iostream>
#include<algorithm>
#include<cstdio>
#include<vector>
using namespace std;
vector<int>t[114514];
long long n,q,a[114514],b[114514],f[114514],F[114514];//0bujiezhu 1jiezhu -1bukeneng
bool cmp(int x,int y){
    return f[x]<f[y];
}
long long X;
void dfs1(int x,int fa){
    for(int i=0;i<t[x].size();i++){
        int v=t[x][i];
        if(v==fa)continue;
        dfs1(v,x);
         if(f[v]==-1){
            f[x]=-1;
         //   return;
        }
    }
    if(f[x]==-1)return;
    sort(t[x].begin(),t[x].end(),cmp);
    int w=min(a[x],b[x]);
    if(b[x]<X){
        f[x]=X+6;
        return;
    }
    for(int i=0;i<t[x].size();i++){
        int v=t[x][i];
        if(v==fa)continue;

    }
}
int check(long long X){
    ::X=X;
    dfs1(1,0);
}
void subsolve(int V,int W){
    long long l=1,r=3e9;
    while(l<=r){
        int m=(l+r)>>1;
        if(check(m)){
            r=m-1;
        }else{
            l=m+1;
        }
    }
    cout<<l<<"\n";
}
void solve(signed caseid,signed testid){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        t[u].push_back(v);
        t[v].push_back(u);
    }
    for(int i=1;i<=q;i++){
        int v,w;
        cin>>v>>w;
        cout<<0<<" ";
    //    subsolve(v,w);
    }
    cout<<endl;
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        solve(c,i);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
