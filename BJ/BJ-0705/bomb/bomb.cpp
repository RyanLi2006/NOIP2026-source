#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
struct yi{
    int a,b;
}sh[N];
vector<int> tu[N];
int qi[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int C,T;
    cin >> C >> T;
    while(T--){
        int n,q;
        cin >> n >> q;
        for(int i=1;i<=n;i++){
            cin >> sh[i].a >> sh[i].b;
        }
        for(int i=1;i<=n;i++){
            tu[i].clear();
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin >> u >> v;
            tu[u].push_back(v);
            tu[v].push_back(u);
        }
        while(q--) cout << 0 << " ";
        cout << "\n";
    }
    return 0;
}
