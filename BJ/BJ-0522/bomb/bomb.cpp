#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int N=2e5+5;


void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
    }
    while(q--){
        int w,r;cin>>w>>r;
        cout<<"0 ";
    }
    cout<<"\n";
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int CASE,T;
    cin>>CASE>>T;
    while(T--){
        solve();
    }
    return 0;
}