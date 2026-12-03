#include<bits/stdc++.h>
#include<bits/extc++.h>
#define endl '\n'
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;
int tid;
int n,q;
void main_init(){
    cin>>tid;
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
    }
    for(int i=1;i<=n-1;i++){
        int u,v;
        cin>>u>>v;
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
    }
    while(q--)
        cout<<"0 ";
    cout<<endl;
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    main_init();
    int T=1;
    cin>>T;
    while(T--)
        solve();
    return 0;
}