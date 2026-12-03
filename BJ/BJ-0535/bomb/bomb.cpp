#include<bits/stdc++.h>
using namespace std;
int C,T,n,q;
mt19937_64 rnd(time(0));
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            int a,b;
            cin>>a>>b;
        }for(int i=1;i<n;++i){
            int u,v;
            cin>>u>>v;
        }while(q--){
            int x,y;
            cin>>x>>y;
            cout<<rnd()<<'\n';
        }
    }return 0;
}