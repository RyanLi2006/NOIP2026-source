#include<bits/stdc++.h>
#define mkp make_pair
#define pii pair<int,int>
#define pb push_back
#define endl '\n'
typedef long long ll;
const int N = 5e5;
using namespace std;
int n,q,a[N+5],x[N+5],nxt[N+5],fnxt[N+5];
int find(int *a,int x) {
	if(a[x]==x)return x;
	return a[x]=find(a,a[x]);
}
ll query() {
	ll atp,pos,r;
	cin>>atp>>pos>>r;
	int L=1,R=n+1;
	while(L<R) {
		int mid=(L+R)>>1;
		if(x[mid]>=pos)R=mid;
		else L=mid+1;
	}
	for(int i=L;i<=n+1;i++){
		if(r<x[i]-pos||i==n+1)return atp;
		r-=x[i]-pos;
		pos=x[i];
		if(atp<a[i])break;
		atp+=a[i];
	}
	for(int i=L-1;i>=1;i--){
		if(r<pos-x[i])return atp;
		r-=pos-x[i];
		pos=x[i];
		if(atp<a[i])break;
		atp+=a[i];
	}
	return atp;
}
void solve() {
	cin>>n>>q;
	for(int i=1; i<=n; i++)cin>>a[i];
	for(int i=1; i<=n; i++)cin>>x[i];
	while(q--)cout<<query()<<' ';
	cout<<endl;
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
