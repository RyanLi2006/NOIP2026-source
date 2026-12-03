#include<bits/stdc++.h>
using namespace std;
#define i128 __int128
#define ull unsigned long long
#define int long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define fi first
#define se second
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
const int mod=1;
template<typename T>inline int fplus(T x,T y){return x+y-(x+y>=mod?mod:0);}
template<typename T>inline void cplus(T&x,T y){x=fplus(x,y);}
template<typename T>inline int fminus(T x,T y){return x-y+(x-y<0?mod:0);}
template<typename T>inline void cminus(T&x,T y){x=fminus(x,y);}
template<typename T>inline void cmax(T&x,T y){x=(x>y?x:y);}
template<typename T>inline void cmin(T&x,T y){x=(x<y?x:y);}
int c,n,q,a[200005],b[200005],p1[200005],m1[200005],p2[200005],m2[200002],xxx[2000005],x,y,w,r;
vector<int>v[200005],beg[200005],ed[200005];
void solve(){
	cin>>n>>q;
	fo(i,1,n)cin>>a[i]>>b[i],v[i].clear(),m1[i]=m2[i]=p1[i]=p2[i]=xxx[i]=0;
	fo(i,0,n)beg[i].clear(),ed[i].clear(); 
	fo(i,2,n)cin>>x>>y,v[x].pb(y),v[y].pb(x);
	fo(i,1,n)p1[i]=min(a[i]+p1[i-1],b[i]),m1[i]=max(m1[i-1],p1[i]);
	p2[n+1]=m2[n+1]=0;
	fd(i,n,1)p2[i]=min(a[i]+p2[i+1],b[i]),m2[i]=max(m2[i+1],p2[i]);
//	int a0=min(m1[n],m2[1]);
//	fo(i,2,n-1)cmin(a0,max({m1[i-1],m2[i+1],min(a[i]+p1[i-1]+p2[i+1],b[i])}));
	fo(i,1,n){
		int l=1,r=n,mid,ans=0;
		while(l<=r){
			mid=l+r>>1;
			if(m2[mid]<=m1[i])ans=mid,r=mid-1;
			else l=mid+1;
		}
		if(ans)beg[max(n-i-(n-ans+1),0ll)].pb(m1[i]),ed[n-i+1].pb(m1[i]);
	}
	fo(i,1,n){
		int l=1,r=n,mid,ans=0;
		while(l<=r){
			mid=l+r>>1;
			if(m1[mid]<=m2[i])ans=mid,l=mid+1;
			else r=mid-1;
		}
		if(ans)beg[max(i-1-ans,0ll)].pb(m2[i]),ed[i-1].pb(m2[i]);
	}
	multiset<int>s;
	fo(i,0,n){
		for(int j:beg[i])s.insert(j);
		for(int j:ed[i])s.erase(s.find(j));
		xxx[i]=*s.begin();
	}
	fo(_,1,q){
		if(_^1)cout<<' ';
		cin>>w>>r;
		int len=w+1;
		if(len>=n)cout<<0;
		else cout<<min({m1[n-len],m2[len+1],xxx[len]});
	}
	cout<<'\n';
}
signed main(){
	#ifndef QWERTIM
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	#endif
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
