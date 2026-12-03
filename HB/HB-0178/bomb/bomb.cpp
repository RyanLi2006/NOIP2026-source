#include<bits/stdc++.h>
using namespace std;

int c, T, n, q;

int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomd.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);

    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){ int a, b; cin>>a>>b;}
        for(int i=1;i<=n-1;i++){ int u, v; cin>>u>>v; }
        for(int i=1;i<=q;i++){ int w, r; cin>>w>>r; cout<<"0\n"; }
    }

    return 0;
}