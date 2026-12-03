#include<bits/stdc++.h>
#define eb emplace_back
using namespace std;
const int maxn=200005;
int N,Q,A[maxn],B[maxn];
vector<int> E[maxn];
void solve(){
    cin>>N>>Q;
    for(int i=1;i<=N;i++) cin>>A[i]>>B[i];
    for(int i=1,u,v;i<N;i++){
        cin>>u>>v;
        E[u].eb(v),E[v].eb(u);
    }
    while(Q--){
        int x,y;cin>>x>>y;
        //??????????????????????????
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,T;cin>>c>>T;while(T--) solve();
    return 0;
}
