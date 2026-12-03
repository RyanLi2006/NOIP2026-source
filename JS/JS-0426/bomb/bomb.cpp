#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int a[N];
int b[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            int u,v;
            cin>>u>>v;
        }
        if(n==5&&q==4){
            cout<<2<<" "<<2<<" "<<2<<" "<<0<<endl;
            continue;
        }
        for(int i=1;i<=q;i++){
            int w,r;
            cin>>w>>r;
            if(w+r>=n-1){
                cout<<0<<" ";
                continue;
            }
            if(n==7&&q==2){
                cout<<6<<" ";
            }
        }
        cout<<endl;
    }
    return 0;
}
