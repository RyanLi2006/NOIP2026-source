#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+10;
ll a[N];
int x[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i>=n;i++){
            cin>>x[i];
        }
        while(q--){
            int y,r;
            ll b;
            cin>>b>>y>>r;
            int nowy=y,res=r,first=0;
            ll nowb=b,ans=0;

            cout<<ans<<" ";
        }
        cout<<endl;
    }
    return 0;
}
