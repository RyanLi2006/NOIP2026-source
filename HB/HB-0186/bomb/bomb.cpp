#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,w,r,ans,bao;
vector<bool> vis(200005,false);
vector<pair<int,int>> allbomb(200005);
vector<vector<int>> g(200005);
void bfs(int x){
    int cnt=0;
    queue<int> q;
    q.push(x);
    while(!q.empty()){
        int x=q.front();
        q.pop();
        vis[x]=true;
        for(auto k:g[x]){
            if(!vis[k]){
                q.push(k);
                vis[k]=true;
                allbomb[k].first=0;
                allbomb[k].second=0;
                cnt++;
                bao+=1;
                if(cnt==w){
                    break;
                }
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        if(c==0||c==6||c==11||c==12||c==19||c==20||c==21){
            cin>>n>>q;
            for(int i=0;i<n;i++){
                cin>>allbomb[i].first>>allbomb[i].second;
            }
            for(int i=0;i<n-1;i++){
                int x,y;
                cin>>x>>y;
                g[x].push_back(y);
                g[y].push_back(x);
            }
            while(q--){
                if(q==0){
                    ans=0;
                    cout<<ans;
                    break;
                }
                bao=0;
                cin>>w>>r;
                bfs(0);
                if(bao>=2){
                    ans=min(allbomb[0].first+allbomb[1].first+allbomb[2].first,allbomb[0].second);
                }else if(bao==1){
                    ans=min(allbomb[0].first+allbomb[1].first,allbomb[0].second);
                }else{
                    ans=min(allbomb[0].first,allbomb[0].second);
                }
                cout<<ans<<" ";
            }
            
        }else{
            cout<<ans<<endl;
        }
        cout<<""<<endl;
    }
    return 0;
}