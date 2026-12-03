#include<bits/stdc++.h>
#define int long long
const int mod = 1e9+7;
using namespace std;
set<vector<int>> S;
int n;
void dfs(vector<int> seq){
    if(S.find(seq)!=S.end()) return ;
    S.insert(seq);
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int x=l;x<=r;x++){
                vector<int> nxt=seq;
                for(int i=l;i<=r;i++) nxt[i]=x;
                dfs(nxt);
            }
        }
    }
}
int p;
signed main(){
    cin>>n>>p;
    vector<int> seq(n+1);
    for(int i=1;i<=n;i++) seq[i]=i;
    dfs(seq);
    int ans=0;
    for(vector<int> now:S){
        bool flag=true;
        for(int i=1;i<=n;i++){
            if(now[i]==0) flag=false;
        }
        if(flag==true){
            /*
            for(int x=1;x<=n;x++){
                for(int y=x+1;y<=n;y++){
                    if(now[x]>y&&now[y]<x) assert(0);
                }
            }*/
            for(int i=1;i<=n;i++) cout<<now[i]<<" ";
            cout<<"\n";
            int s=1;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=now[i];j++) s=s*p%mod;
            }
            ans=(ans+s)%mod;
        }
    }   
    cout<<ans<<"\n";
}