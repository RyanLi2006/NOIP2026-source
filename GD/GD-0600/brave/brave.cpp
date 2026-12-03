#include<bits/stdc++.h>
#define trans(a,b) (((a)*100000)+(b))
using namespace std;
typedef long long llong;
constexpr int maxn=5e5+50;
int n,q;
llong a[maxn],x[maxn];
llong solve(){
	llong b,y,r;
	cin>>b>>y>>r;
	int pos=lower_bound(x+1,x+n+1,y)-x;
	queue<int> ql,qr;
	for(int i=pos-1;i;--i){
		ql.push(i);
	}
	for(int i=pos;i<=n;++i){
		qr.push(i);
	}
	unordered_set<llong> vis;
	auto left=[&]()->bool{
		if(r<0||ql.empty()){
			r=-1;
			return false;
		}
		int p=ql.front();
		if(vis.find(trans(b,p))!=vis.end()){
			r=-1;
			return false;
		}
		r-=y-x[p];
		if(r<0){
			return false;
		}
		y=x[p];
		if(b<a[p]){
			vis.insert(trans(b,p));
			return false;
		}
		b+=a[p];
		ql.pop();
		return true;
	};
	auto right=[&]()->bool{
		if(r<0||qr.empty()){
			r=-1;
			return false;
		}
		int p=qr.front();
		if(vis.find(trans(b,p))!=vis.end()){
			r=-1;
			return false;
		}
		r-=x[p]-y;
		if(r<0){
			return false;
		}
		y=x[p];
		if(b<a[p]){
			vis.insert(trans(b,p));
			return false;
		}
		b+=a[p];
		qr.pop();
		return true;
	};
	while(r>=0){
		while(right());
		while(left());
	}
	return b;
}
void MAIN(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}
	while(q--){
		cout<<solve()<<"\n "[q>0];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		MAIN();
	}
	return 0;
}
