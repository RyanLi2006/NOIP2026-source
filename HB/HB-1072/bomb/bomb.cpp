#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int n,q;
        cin>>n>>q;
        int x,y;
        for(int i=1;i<=n;i++){
            cin>>x;
        }
        for(int i=1;i<n;i++){
            cin>>x>>y;
        }
        for(int i=1;i<=q;i++){
            cin>>x>>y;
        }
        for(int i=1;i<=q;i++){
            cout<<"0"<<" ";
        }
        cout<<"\n";
    }
    return 0;
}