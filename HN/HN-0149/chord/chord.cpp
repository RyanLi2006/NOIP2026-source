#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
int n,m;
bool vis[N];
void init(){
    for(int i=2;i<=100000;i++){
        if(vis[i]) continue;
        for(int j=2*i;j<=100000;j+=i) vis[j]=1;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T; cin>>C>>T;
    init();
    while(T--){
        int x,y;
        cin>>x>>y;
        if(x>y) swap(x,y);
        vector<int> p;
        for(int i=1;i<=sqrt(y-x);i++){
            // if(vis[i]) continue;
            if((y-x)%i==0){
                p.push_back(i);
                if((y-x)/i!=i) p.push_back((y-x)/i);
            }
        }
        // for(auto k:p) cout<<k<<" "; cout<<"\n";
        int mini=2e18;
        for(auto k:p){
            int X=(x/k+1)*k,Y=y+X-x;
            mini=min(mini,X/__gcd(X,Y)*Y);
            if(k>=x) mini=min(mini,k/__gcd(k,y+k-x)*(y+k-x));
            // cout<<k<<"\n";
            // cout<<x+k<<" "<<y+k<<"\n";
        }
        cout<<mini<<"\n";
    }
}