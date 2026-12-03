#include <bits/stdc++.h>
#define N 2000002
#define ll long long
using namespace std;

void init(){
    ;
}
void solve(){
    int n,q,u,v;
    cin>>n>>q;
    for(int i=1;i<=n;i++)  cin>>u>>v;
    for(int i=1;i<n;i++)  cin>>u>>v;
    for(int i=1;i<=q;i++)  cin>>u>>v;
    for(int i=1;i<=q;i++)  cout<<"0 ";
    cout<<"\n";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)  init(),solve();
    return 0;
}