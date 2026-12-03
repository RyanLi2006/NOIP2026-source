#include<bits/stdc++.h>
using namespace std;
namespace kong{bool st;}
#define Endl '\n',void()
#define endl '\n'
#define End void()
#define ll long long
#define int long long
#define ull unsigned long long
#define Cout cerr
#define make make_pair
#define fir first
#define sec second
#define gcd __gcd
namespace partly_pts{};
int x,y,a,type;
vector<int> g;
void solve(){
	cin>>x>>y;
	if(x>y) swap(x,y);
	if(y%x==0) return cout<<y<<Endl;
	else if(x==0||y==0) return cout<<1<<Endl;
	else if(x+1==y) return cout<<x*y<<Endl;
	a=(y-x);g.clear();
	g.push_back(0);
	for(int i=1;i*i<=a;i++){
		if(a%i==0){
			g.push_back(i);
			if(a!=i*i) g.push_back(a/i);
		}
	}
	int res=x/gcd(x,y)*y; 
	sort(g.begin(),g.end()); 
	int l=1,r=1e9,k=-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(mid*a>=x) r=mid-1,k=mid;
		else l=mid+1;
	}
	res=min(res,k*a/gcd(k*a,(k+1)*a)*(k+1)*a);
	for(int u:g){
		if(u==0) continue;
		if(u>x) res=min(res,u/gcd(u,u+a)*(u+a));
	}
	int id=-1;l=1,r=g.size()-1;
	while(l<=r){
		int mid=(l+r)/2;
		if(g[mid]>=x) r=mid-1,id=mid;
		else l=mid+1;
	}
	if(id!=-1) res=min(res,y+(g[id]-x));
	cout<<res<<Endl;
	return End;
}
namespace kong{bool ed;double MB(){return abs(&st-&ed)*1.0/1024/1024;}}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int _=1;
	cin>>type>>_;
	while(_--) solve();
//	Cout<<endl<<kong::MB()<<Endl;
	return 0;
}
/*
0 1
1000000000 999999998
*/
