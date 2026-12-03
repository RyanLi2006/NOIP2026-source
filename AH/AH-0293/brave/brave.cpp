#include <bits/stdc++.h>
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define ll long long
#define pb push_back
#define fi first
#define se second

using namespace std;

const int N=5e5+5;
int n,q,bin[N];
ll a[N],x[N];
ll s[N],f[N][20],g[N][20];
int Rgetleft(ll now,ll tim){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r>>1);
		if(x[mid]>now)r=mid;
		else l=mid+1;
	}
	if(r<=n)return r;
	else return -1;
}
int Rgetright(ll now,ll tim){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r>>1);
		if(x[mid]-now<=tim)l=mid+1;
		else r=mid;
	}
	l-=1;
	if(x[l]-now>tim||x[l]==now)return -1;
	return l;
}
int Lgetleft(ll now,ll tim){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r>>1);
		if(now-x[mid]<=tim)r=mid;
		else l=mid+1;
	}
	if(now-x[r]>tim||x[r]==now)return -1;
	return r;
}
int Lgetright(ll now,ll tim){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r>>1);
		if(x[mid]<now)l=mid+1;
		else r=mid;
	}
	l-=1;
	if(!l)return -1;
	else return l;
}
ll queryf(int l,int r){
	int k=bin[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
ll queryg(int l,int r){
	int k=bin[r-l+1];
	return max(g[l][k],g[r-(1<<k)+1][k]);
}

void solve(){
	cin>>n>>q;
	rep(i,1,n)cin>>a[i],s[i]=s[i-1]+a[i];
	rep(i,1,n)cin>>x[i];
	bin[0]=-1;
	rep(i,1,n)f[i][0]=a[i]-s[i-1],g[i][0]=a[i]+s[i],bin[i]=bin[i>>1]+1;
	rep(j,1,bin[n])rep(i,1,n-(1<<j)+1){
		f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		g[i][j]=max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
	}

	while(q--){
		ll b,y,T;cin>>b>>y>>T;
		int eL=1e9;
		while(T>0){
			int L=Rgetleft(y,T),R=Rgetright(y,T);
			if(L==-1||R==-1)break;
			int l=L,r=R+1;
			while(l<r){
				int mid=(l+r>>1);
				if(queryf(L,mid)<=b-s[L-1])l=mid+1;
				else r=mid;
			}
			l-=1;
			b+=s[l]-s[L-1];
			if(l+1>R)break;
			T-=x[l+1]-y;
			y=x[l+1];
			eL=min(eL,L);
			int sL,sR=l+1;
			R=eL-1,L=Lgetleft(y,T);
			if(L==-1||R==-1||L>R)break;
			l=L,r=R+1;
			while(l<r){
				int mid=(l+r>>1);
				if(queryg(mid,R)<=b+s[R])r=mid;
				else l=mid+1;
			}
			b+=s[R]-s[r-1];
			if(r-1<L)break;
			T-=y-x[r-1];
			y=x[r-1];
			sL=r-1;
			eL=min(eL,r);

			if(x[sR]-y<=T&&a[sR]<=b){
				T-=x[sR]-y;
				b+=a[sR];
				y=x[sR];
			}else break;
		}
		cout<<b<<' ';	
	}
	cout<<'\n';
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int cid,T=1;
	cin>>cid;
	cin>>T;
	while(T--)solve();
	

	return 0;
}


/*
qing noip xiao jie dui wo hao dian /kel
0 1
6 1
908269799 87653265 280292833 492708682 232337426 490592013
874483715 874483732 874483752 874483769 874483778 874483788
9345976 874483776 299

这些已经不重要了哦，我会悄无声息地离开的
*/
