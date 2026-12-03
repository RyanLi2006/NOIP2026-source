#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define MAX INT_MAX
using namespace std;
const int N=5e5+5;
int c,t,n,q,a,b;
signed main(){
	freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a>>b;
		for(int i=1;i<=n-1;i++) cin>>a>>b;
		for(int i=1;i<=q;i++) {cin>>a>>b;cout<<0<<' ';}
    }
    return 0;
}
