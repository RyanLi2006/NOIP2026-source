#include<bits/stdc++.h>
#define int long long
#define max(a,b) ((a)>(b)?(a):(b))
#define min(a,b) ((a)<(b)?(a):(b))
#define Ask(l,r) ((l)>(r)?0:(b[r]-b[l-1]))
using namespace std;
const int N=5e5+10;
int n,Q;
int lg2[N];
int a[N],X[N],b[N];
int st[N][22];
int Max(int l,int r){
	int res=lg2[r-l+1];
	return max(st[l][res],st[max(1ll,r-(1<<res)+1)][res]);
}
int Go(int &x,int &atk,int &w,int &L,int &R,bool &way){
	if(way){
		if(R==n) return 2;
		if(a[R+1]>atk){
			way=!way;
			w-=X[R+1]-x;
			x=X[R+1];
			return 0;
		}
		int l=R+1,r=n,nxt=R+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(Max(R+1,mid)>atk) r=mid-1;
			else l=mid+1,nxt=max(nxt,mid);
		}
		if(X[nxt]-x<=w){
			w-=X[nxt]-x;
			x=X[nxt];
			atk+=Ask(R+1,nxt);
			R=max(R,nxt);
			return 1;
		}
		int y=upper_bound(X+1,X+1+n,x+w)-X-1;
		// x+=w;
		w=0;
		atk+=Ask(R+1,y);
		R=max(R,y);
		return 1;
	}

	if(L==1) return 2;
	if(a[L-1]>atk){
		way=!way;
		w-=x-X[L-1];
		x=X[L-1];
		return 0;
	}
	int l=1,r=L-1,nxt=L-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(Max(mid,L-1)>atk) l=mid+1;
		else r=mid-1,nxt=min(nxt,mid);
	}
	if(x-X[nxt]<=w){
		w-=x-X[nxt];
		x=X[nxt];
		atk+=Ask(nxt,L-1);
		L=min(L,nxt);
		return 1;
	}
	int y=lower_bound(X+1,X+1+n,x-w)-X;
	// x-=w;
	w=0;
	atk+=Ask(y,L-1);
	L=min(L,y);
	return 1;

}
int work(int &x,int &atk,int &w,int &L){
	int cnt=0,R=L-1;
	bool way=true;

	while(w){
		int res=Go(x,atk,w,L,R,way);
		if(res==2) break;
		if(res==0) cnt++;
		else cnt=0;
		if(cnt>=2) break;
	}

	return atk;
}
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	for(int i=1;i<=n;++i)
		cin>>X[i];
	for(int i=1;i<=n;++i){
		b[i]=b[i-1]+a[i];
		st[i][0]=a[i];
	}

	for(int k=1;k<=19;++k)
		for(int i=1;i<=n;++i)
			st[i][k]=max(st[i][k-1],st[min(i+(1<<(k-1)),n)][k-1]);

	while(Q--){
		int w,x,r;
		cin>>w>>x>>r;
		int l=lower_bound(X+1,X+1+n,x)-X;
		cout<<work(x,w,r,l)<<" ";
	}
	cout<<"\n";

	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg2[1]=0;
	for(int i=2;i<=5e5;++i)
		lg2[i]=lg2[i>>1]+1;
	int C,T;
	cin>>C>>T;
	while(T--) solve();

	// cerr<<1e3*clock()/CLOCKS_PER_SEC<<"ms\n";

	return 0;
}


/*

in:
0 1
6 6
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000

out:
2 4 4 4 4 5

*/
