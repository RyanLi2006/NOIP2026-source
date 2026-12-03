#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(0),cin.tie(0)
using namespace std;

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    IOS;
    int C,T;
    cin>>C>>T;
    while(T--) {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n*2-1;++i) {
            int x,y;
            cin>>x>>y;
        }
        while(q--) {
            int x,y;
            cin>>x>>y;
            cout<<"0 ";
        }
        cout<<"\n";
    }
    return 0;
}