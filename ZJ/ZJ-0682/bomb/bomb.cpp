#include<bits/stdc++.h>

using namespace std;

#define rp(i,j,k) for(int i=(j);i<=(k);i++)
#define pr(i,j,k) for(int i=(j);i>=(k);i--)
#define pii pair<int,int>
#define mp make_pair
#define eb emplace_back
#define vi vector<int>
#define sz(x) ((int)(x).size())
void gmax(int &x,int y){x=max(x,y);}
void gmin(int &x,int y){x=min(x,y);}

const int N=2e5+5;
int n,q,a[N],b[N];
vector<pii>E;

void solve(){
	cin>>n>>q;
	E.clear();
	rp(i,1,n)
		cin>>a[i]>>b[i];
	rp(i,2,n){
		int u,v;
		cin>>u>>v;
		E.eb(u,v);
	}
	while(q--){
		int w,r;
		cin>>w>>r;
		rp(i,0,(1<<n)-1){
			
		}
	}
	return;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}