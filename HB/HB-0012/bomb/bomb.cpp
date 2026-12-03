#include<iostream>
#define int long long
using namespace std;
int c,t,n,q,ans;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            int a,b;
            cin>>a>>b;
            ans=max(ans,min(a,b));
        }
        while(q--){
            int w,r;
            cin>>w>>r;
            cout<<(w+r*(n-1)>n*(n-1)/2?0:ans)<<" ";
        }
        cout<<endl;
    }
}