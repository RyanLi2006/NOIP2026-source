#include<bits/stdc++.h>
#define int long long
#define for1(i,x,y,k) for(int i=x;i<=y;i+=k)
#define for2(i,x,y,k) for(int i=x;i>=y;i-=k)
#define pii pair<int,int>
#define maotai mt19937 rng(chrono::steady_clock::now().time_since_epoch().count())
#define piii tuple<int,int,int>
#define pb push_back
#define pf push_front
#define mid (l+r>>1)
#define mi (lc+rc>>1)
#define md (t[p].l+t[p].r>>1)
using namespace std;
const int INF=1e15,M=1e6;
int c,t,a,b,minx;
bool pd(int p){
	if(p==2)
		return true;
	for1(i,2,sqrt(p),1){
		if(p%i==0)
			return false;
	}
	return true;
}
void bao(){
	for1(i,0,a*b,1){
		int x=(a+i)*(b+i)/__gcd(a+i,b+i);
		minx=min(minx,x);
	}
	cout<<minx<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		minx=INF;
		if(a>b)
			swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(a*b<=M)
			bao();
		else if(b-a==1)
			cout<<a*b/__gcd(a,b)<<'\n';
		else if(pd(b-a)){
			int delta=b-a;
			if(delta<a)
				cout<<a*b/__gcd(a,b)<<'\n';
			else
				cout<<delta*2<<'\n';
		}
		else if(b-a<=1e4){
			for1(i,0,b-a,1){
				int x=(a+i)*(b+i)/__gcd(a+i,b+i);
				minx=min(minx,x);
			}
			cout<<minx<<'\n';
		}
		else
			bao();
	}
	return 0;
}
