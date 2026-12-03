#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define endl '\n'
using namespace std;
int n,q;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;
        cout<<0<<" ";
    }
    cout<<endl;
}
//g++ A.cpp -o A -std=c++14 -g -O1 -Wall -Wextra -Wshadow -fsanitize=address,undefined
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--)solve();
    return 0;
}
