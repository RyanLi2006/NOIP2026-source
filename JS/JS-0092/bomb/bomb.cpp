#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define eb emplace_back
#define ins insert
#define int long long
#define pii pair<long long,long long>
#define endl "\n"
//Maybe my OI Journey has ended here.
//I'd like to say thanks to everyone I met, with sorrow.
//Is it an NOIP 1=?I don't know.
int C,T,n,q,a[100012],b[100012],front[100012],back[100012];
vector<int>e[100012];
multiset<int,greater<int> >maxVals;
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>C>>T;
    for(;T;T--){
		cin>>n>>q;
		rep(i,1,n)cin>>a[i]>>b[i];
		rep(i,1,n-1){
			int u,v;cin>>u>>v;
			e[u].pb(v);e[v].pb(u);
		}
		rep(i,1,n){
			if(i==1)front[i]=min(a[i],b[i]);
			else if(i==2)front[i]=min(a[i]+a[i-1],b[i]);
			
		}
		rep(i,1,q){
			cout<<0<<" ";
		}
		cout<<endl;
	}
    return 0;
}
//Goodbye.
