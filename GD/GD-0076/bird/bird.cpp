#include<bits/stdc++.h>
using namespace std;
#define i128 __int128
#define ull unsigned long long
#define ll long long
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define fd(i,r,l) for(int i=r;i>=l;i--)
#define pii pair<int,int>
#define fi first
#define se second
#define mem(a,b) memset(a,b,sizeof a)
#define pb push_back
const int mod=1e9+7;
template<typename T>inline int fplus(T x,T y){return x+y-(x+y>=mod?mod:0);}
template<typename T>inline void cplus(T&x,T y){x=fplus(x,y);}
template<typename T>inline int fminus(T x,T y){return x-y+(x-y<0?mod:0);}
template<typename T>inline void cminus(T&x,T y){x=fminus(x,y);}
template<typename T>inline void cmax(T&x,T y){x=(x>y?x:y);}
template<typename T>inline void cmin(T&x,T y){x=(x<y?x:y);}
int c,n,p,q[5005],a[5005],ans;
map<int,bool>mp;
void dfs(){
	int tmp=0,sum=0;
	fo(i,1,n)tmp=tmp*(n+1)+a[i],sum+=a[i];
	if(mp.count(tmp))return;
	mp[tmp]=1,cplus(ans,q[sum]);
	int p[7];
	fo(i,1,n)p[i]=a[i];
	fo(l,1,n)fo(r,l,n)fo(j,l,r){
		fo(k,l,r)a[k]=j;
		dfs();
		fo(k,l,r)a[k]=p[k];
	}
}
void solve(){
	cin>>n>>p,q[0]=1;
	fo(i,1,n*n)q[i]=1ll*q[i-1]*p%mod;
	fo(i,1,n)cin>>a[i];
//	if(c<=2){
		mp.clear();
		ans=0;
		dfs();
		cout<<ans<<'\n';
		return;
//	}
	
}
signed main(){
	#ifndef QWERTIM
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	#endif
//	freopen("bird2.in","r",stdin);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
