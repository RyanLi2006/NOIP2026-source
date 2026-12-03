#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18;

int a,b;
vector<int> g;
int ans;

void solve(){
    int cha=b-a;
     g.clear();
     for(int i=1;i<=sqrt(cha);i++){
        if(cha%i==0){
           g.push_back(i);
           if(i*i!=cha) g.push_back(cha/i);
        }
     }
     ans=INF;
     for(int i:g){
        int x=b/i; if(b%i!=0) x++;
        int d=x*i-b;
        ans=min(ans,(b+d)/i*(a+d));
     }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        solve();
        cout<<ans<<"\n";
    }
}
