#include<bits/stdc++.h>
#define INF 1e18
#define N 500009
//#define DEBUG
using namespace std;
typedef long long ll;

inline ll read(){
	ll x=0;bool sym=0;char ch=getchar();
	while(!isdigit(ch)) sym^=(ch=='-'),ch=getchar();
	while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return sym?-x:x;
}

ll c,t,n,q,b,y,r,dir=1;
pair<ll,ll> a[N]; //.first a[i] .second x[i]
bool ex[N];

inline void solve145(){
	dir=1;
	memset(ex,1,sizeof ex);
	for(ll j=1;j<=r;j++){
		y+=dir;
		ll L=1,R=n,MID=(L+R)>>1;
		while(L<R){
			MID=(L+R)>>1;
			if(a[MID].first>=y) R=MID;
			else L=MID+1;
		}
		if(a[L].first!=y||!ex[L]) continue;
		if(a[L].second<=b) b+=a[L].second,ex[L]=0;
		else dir=-dir;
	}
	cout<<b<<' ';
}
inline void solveNQ(){
//	由于被打败的怪物都是中间的连续一段
//	可以维护两个指针，left和right，以及时间戳T 
//	表示靠左/右的一段中最右/左边的节点的下标 
//	dir=1/-1
//	if T+a[right/left].first-y>r continue 
//	令y=a[right/left].first
//	if a[right/left].second<=b b+=a[right/left].second
//	else dir=-dir
	dir=1;
	a[0].first=-INF,a[n+1].first=INF;
	ll L=0,R=n+1,MID=(L+R)>>1;
	while(L<R){
		MID=(L+R)>>1;
		if(a[MID].first>=y) R=MID;
		else L=MID+1;
	}
	ll lft=L-1,rgt=L,T=0;
	//cout<<"left:"<<lft<<'\n'<<"right:"<<rgt<<'\n';
	while(1){
		if(a[rgt].second>b&&a[lft].second>b) break;
		if(dir==1){
			if(rgt>n) break;
			if(T+a[rgt].first-y>r) break;
			T+=(a[rgt].first-y),y=a[rgt].first;
			if(a[rgt].second<=b) b+=a[rgt].second/*,cout<<"hit:"<<rgt<<'\n'*/,rgt++;
			else dir=-dir;
		}
		else if(dir==-1){
			if(lft<=0) break;
			if(T+y-a[lft].first>r) break;
			T+=(y-a[lft].first),y=a[lft].first;
			if(a[lft].second<=b) b+=a[lft].second/*,cout<<"hit:"<<lft<<'\n'*/,lft--;
			else dir=-dir;
		}
	}
	cout<<b;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		for(ll i=1;i<=n;i++) a[i].second=read();
		for(ll i=1;i<=n;i++) a[i].first=read();
		for(ll i=1;i<=q;i++){
			b=read(),y=read(),r=read();
			if(c==1||c==4||c==5) solve145();
			else solveNQ();
			if(i!=q) cout<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
