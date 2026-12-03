#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool mbs;
const int maxn=5e5+20;
ll fw,n,q,T,st1[21][maxn],x[maxn],a[maxn],st2[21][maxn],sum[maxn],now,l,r,k,tim,lg[maxn];
inline void init(){
	for(int i=1;i<=n;i++) st1[0][i]=a[i]-sum[i-1],st2[0][i]=a[i]+sum[i];
	for(int i=1;i<=20;i++) for(int j=1;j+(1<<i)-1<=n;j++) 
		st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]),
		st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
}
inline ll ask1(ll L,ll R){
	ll k=lg[R-L+1];
	return max(st1[k][L],st1[k][R-(1<<k)+1]);
}
inline ll ask2(ll L,ll R){
	ll k=lg[R-L+1];
	return max(st2[k][L],st2[k][R-(1<<k)+1]);
}
inline ll findr(){
	ll L=r+1,R=n,res=-1;
	while(L<=R){
		ll mid=L+R>>1;
		if(ask1(r+1,mid)<=k-sum[r]&&tim>=abs(x[mid]-now)) res=mid,L=mid+1;
		else R=mid-1;
	}
	return res;
}
inline ll findl(){
	ll L=1,R=l-1,res=-1;
	while(L<=R){
		ll mid=L+R>>1;
		if(ask2(mid,l-1)<=k+sum[l-1]&&tim>=abs(x[mid]-now)) res=mid,R=mid-1;
		else L=mid+1;
	}
	return res;
}
inline void calc(){
	ll flag=1;l=lower_bound(x+1,x+1+n,now)-x,r=l-1;
	while(1){//l r flag k now tim
		if((l<=1||k<a[l-1])&&(r>=n||k<a[r+1])) return;
		if(flag){
			if(r==n) return;
			ll nxt=findr();
			if(nxt==-1){
				if(tim<=abs(now-x[r+1])) return;
				tim-=abs(now-x[r+1]),now=x[r+1],flag^=1;
			}
			else{
				if(nxt==n) return k+=sum[n]-sum[r],void();
				if(tim<=abs(now-x[nxt+1])) return k+=sum[nxt]-sum[r],void();
				k+=sum[nxt]-sum[r],tim-=abs(now-x[nxt+1]),now=x[nxt+1],flag^=1;
				r=nxt;
			}
		}
		else{
			if(l==1) return;
			ll nxt=findl();
			if(nxt==-1){
				if(tim<=abs(now-x[l-1])) return;
				tim-=abs(now-x[l-1]),now=x[l-1],flag^=1;
			}
			else{
				if(nxt==1) return k+=sum[l-1],void();
				if(tim<=abs(now-x[nxt-1])) return k+=sum[l-1]-sum[nxt-1],void();
				k+=sum[l-1]-sum[nxt-1],tim-=abs(now-x[nxt-1]),now=x[nxt-1],flag^=1;
				l=nxt;
			}
		}
	}
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	init();
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		cin>>k>>now>>tim;
		calc(),cout<<k;
		if(q) cout<<' ';
	}
	cout<<'\n';
}
bool mbt;
int main(){
//	cerr<<(&mbs-&mbt)/1024.0/1024.0<<endl;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>fw>>T;
	for(int i=2;i<=500000;i++) lg[i]=lg[i>>1]+1;
	while(T--) solve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/