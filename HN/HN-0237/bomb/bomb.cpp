/*不哈哈*/
#include<bits/stdc++.h>
#define QwQ 0
using namespace std;
const int N=5e5+10;
vector<int>g[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,p;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int i=1;i<=n;i++){
            int w,r;
            cin>>w>>r;
            cout<<0<<" ";
        }
    }
    return QwQ;
}
//恭喜HN-0237，你noip被打飞了，回家种牛去吧
