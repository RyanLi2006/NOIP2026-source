#include <bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define double long double
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],vis[N];
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
        int b,y,r;cin>>b>>y>>r;
        fill(vis+1,vis+n+1,0);
        int pos=lower_bound(x+1,x+n+1,y)-x,flag=1;
        while(r>=0){
            if(abs(x[pos]-y)>r) break;
            if(a[pos]>b) flag=-flag;
            else vis[pos]=1,b+=a[pos];
            r-=abs(x[pos]-y);y=x[pos];
            while(pos+flag>=1&&pos+flag<=n&&vis[pos+flag]) pos+=flag;
            if(pos+flag>n||pos+flag<1) break;
            pos+=flag;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
noip_rp+=inf;
big#Surprise@26
*/

