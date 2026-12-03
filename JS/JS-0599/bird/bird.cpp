// #define DEBUG
#include<bits/stdc++.h>
using namespace std;
ifstream fin("bird.in");
ofstream fout("bird.out");
#ifdef DEBUG
#define fin cin
#define fout cout
#endif // DEBUG
using i64=long long;
/*-----------------------------------------------------*/
vector<int>nw;
map<vector<int>,int>vis;
int n,p;
i64 ans=0;
i64 gta(){
    int sum=0;for(int i=0;i<n;i++)sum+=nw[i];
    i64 ans=1;for(int i=1;i<=sum;i++)ans*=p;
    return ans;
}
void dfs(){
    ans+=gta();
    vector<int>cp=nw;
    for(int x=0;x<n;x++){
        for(int l=0;l<=x;l++){
            for(int r=x;r<n;r++){
                nw=cp;
                for(int i=l;i<=r;i++)nw[i]=x+1;
                if(vis[nw])continue;vis[nw]=1;
                dfs();
            }
        }
    }
}int main(){
    int c,t;fin>>c>>t;
    while(t--){
        fin>>n>>p;
        nw.clear();ans=0;
        for(int i=0;i<n;i++){
            int x;fin>>x;
            nw.push_back(x);
        }vis[nw]=1;
        dfs();fout<<ans<<"\n";
    }
}
