#include<bits/stdc++.h>
using namespace std;
#define int long long
#define file(S) freopen(S".in","r",stdin),freopen(S".out","w",stdout)
template<class T>
void cmax(T &a,T b) {
	a=max(a,b);
}
template<class T>
void cmin(T &a,T b) {
	a=min(a,b);
}
struct Trie {
	vector<int> tr;
	int n;
	Trie() {	}
	Trie(int _) {
		n=_;
		tr.resize(n+1);
	}
	void add(int pos,int v) {
		for(int i=pos; i<=n; i+=i&-i) tr[i]+=v;
	}
	int que(int pos) {
		int ans=0;
		for(int i=pos; i; i-=i&-i) ans+=tr[i];
		return ans;
	}
	int que(int l,int r) {
		return que(r)-que(l-1);
	}
};
const int mod=1e9+7;
int qpow(int a,int b) {
	int res=1%mod;
	while(b) {
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
const int N=1e6+10;
int a[N],x[N];
int pre[20][N],suf[20][N],suma[N];
int vis[N];
void solve() {
	int n,q;
	cin>>n>>q;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		suma[i]=suma[i-1]+a[i];
		vis[i]=0;
	}
	for(int i=1; i<=n; i++) {
		cin>>x[i];
	}
	//倍增不要算自己的贡献 
	//pre suf [i][j] 从i跳2^j步的要求 
	a[0]=1e18;
	a[n+1]=1e18;
	for(int i=1; i<=n; i++) {
		pre[0][i]=a[i-1];
		suf[0][i]=a[i+1]; 
	} 
	for(int i=1; i<=19; i++) {
		for(int j=0; j<=n; j++) {
			if(j+(1<<i)<=n)suf[i][j]=max(suf[i-1][j],suf[i-1][j+(1<<(i-1))]-suma[j+(1<<(i-1))-1]+suma[j]);
			//打掉[p,p+2^i-1] 的最小攻击力
			if(j-(1<<i)>=1)pre[i][j]=max(pre[i-1][j],pre[i-1][j-(1<<(i-1))]-suma[j-1]+suma[j-(1<<(i-1))]);
			////打掉[p-2^i,p) 的最小攻击力
		}
	}
	//pre 是p位置往前跳 2^j的代价 自然不包括 j 
	while(q--) {
		int b,y,r,fx=1;
		cin>>b>>y>>r;
		int tp=lower_bound(x+1,x+n+1,y)-x;//勇者的范围在[x_TP-1,x_TP] 之间
		if(r<x[tp]-y||tp==n+1) { //跳不到任何一个点
			cout<<b<<' ';
			continue;
		}
		--tp;
		int k=1;
		map<int,int> mp;
		int mnl=tp,mxr=tp;
		while(r>0) {
			if(fx==1) {
				for(int j=19; j>=0; j--) { //
					if(tp+(1<<j)<=n&&b>=suf[j][tp]&&(x[tp+(1<<j)]-(k==1?y:x[tp])<=r)) {
						r-=x[tp+(1<<j)]-(k==1?y:x[tp]);
						k=0;
						b+=suma[tp+(1<<j)]-suma[tp];
//						cout<<tp<<' '<<tp+(1<<j)<<'\n';
						tp+=(1<<j);
						k=0;
					}
				}
//				--tp;
				if(tp>=n) {
					break;
				}
				++tp;
				++mp[tp];
				if(mp[tp]>=2)
				{
					break;
				}
				if(k==1) 
				{
					r-=x[tp]-y;
					k=0;
				}
				else r-=x[tp]-x[tp-1];
				mxr=max(mxr,tp);
//				cout<<tp<<'\n';
			} else {
				for(int j=19; j>=0; j--) { //
					if(tp-(1<<j)>=1&&b>=pre[j][tp]&&(x[tp]-x[tp-(1<<j)]<=r)) {
//						cout<<"----\n";
//						cout<<tp<<' '<<j<<' '<<pre[j][tp];
//						return ;
						r-=x[tp]-x[tp-(1<<j)];
						b+=suma[tp-1]-suma[tp-(1<<j)-1];
						tp-=(1<<j);
					}
				}
//				++tp;
				if(tp<=1) {
					break;
				}
				--tp;
				++mp[tp];
				if(mp[tp]>=2)
				{
					break;
				}
				r-=x[tp+1]-x[tp];
				mnl=min(mnl,tp);
			}
			if(fx==1&&tp==0) break;
			if(fx==0&&tp==n) break;
			fx^=1;
//			cout<<b<<' '<<tp<<' '<<r<<'\n';
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return ;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	file("brave");
	int c,T=1;
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
//看着是简单数据结构
