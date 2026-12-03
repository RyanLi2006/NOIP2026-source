#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+5;
int cid,T,n,Q;
ll a[N],b[N];
vector<int> e[N];
void work(){
    cin>>n>>Q;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
    for(int i=1;i<n;i++){
        int x,y;
        cin>>x>>y;
        e[x].push_back(y);
        e[y].push_back(x);
    }
    sort(b+1,b+n+1);
    while(Q--){
        int x,y;
        cin>>x>>y;
        cout<<b[max(n-x,1)]<<" ";
    }
    cout<<"\n";
    for(int i=1;i<=n;i++) e[i].clear();
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>cid>>T;
    while(T--) work();
    return 0;
}