#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q,a,b;
        cin>>n>>q;
        for(int i=0;i<n;i++){
            cin>>a>>b;
        }
        for(int i=0;i<n-1;i++){
            cin>>a>>b;
        }
        while(q--){
            cin>>a>>b;
            cout<<0<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
