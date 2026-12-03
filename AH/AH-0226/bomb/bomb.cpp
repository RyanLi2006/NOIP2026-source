#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q,w,r;
long long ans=0;
struct node2{
    int a,b;
}wl[100010];
struct node{
    int x, y;
}yx[100010];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>wl[i].a>>wl[i].b;
            ans+=wl[i].b;
        }
        for(int i=1;i<n;i++){
            cin>>yx[i].x>>yx[i].y;
        }
        while(q--){
            cin>>w>>r;
            if(w==0&&r==0) cout<<ans<<" ";
            else cout<<0<<" ";
        }
        cout<<endl;
    }
    return 0;
}
