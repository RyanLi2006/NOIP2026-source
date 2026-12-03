#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e5+3;
int c,T,n,q,w,r,vis[N],con[N];
vector <int> vec[N];
ll a[N],b[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    if(c == 15 || c == 16){//a line
        while(T--){
            cin>>n>>q;
            fill(vis,vis+n+2,0);
            for(int i = 1;i <= n;++i) cin>>a[i]>>b[i];
            con[1] = con[n] = 1;
            for(int i = 2;i < n;++i) con[i] = 2;
            for(int i = 1;i < n;++i){
                int x,y;
                cin>>x>>y;
            }
            while(q--){
                cin>>w>>r;
                while(w){

                }
            }
        }
    }
    while(T--){
        cin>>n>>q;
        fill(vis,vis+n+2,0);
        for(int i = 1;i <= n;++i) cin>>a[i]>>b[i];
        for(int i = 1;i < n;++i){
            int x,y;
            cin>>x>>y;
            vec[x].push_back(y);
            vec[y].push_back(x);
        }
        while(q--){
            cin>>w>>r;
            if(!r){

            }
        }
    }
    return 0;
}
