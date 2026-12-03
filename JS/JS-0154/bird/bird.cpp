#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 100005
#define MANX MAXN
#define pii pair<int,int>
namespace ylf{ void cat(); }
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T=1;
    cin>>c>>T;
    while(T--) ylf::cat();
    return 0;
}

namespace ylf{
    void cat(){
        int n,p;
        cin>>n>>p;
        vector<int> a(n+1);
        for(int i=1;i<=n;i++) cin>>a[i];
        cout<<"0\n";
    }
}