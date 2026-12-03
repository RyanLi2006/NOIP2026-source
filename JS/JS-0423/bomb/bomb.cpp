#include<iostream>
#include<algorithm>
using namespace std;
using ll=long long;

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb,out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1,u,v;i<n;i++){
            cin>>u>>v;
        }
        sort(a+1,a+n+1);
        for(int i=1,w,r;i<=q;i++){
            cin>>w>>r;
            cout<<a[n-w]<<' ';
        }
        cout<<'\n';
    }
}
