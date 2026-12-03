#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5010,mod=1000000007;
int c,t,n,p,a[N],tmp[N],nxt,vis[10000000],lt[N],sum[N],P[10000000],ans;
unordered_map<int,int>vh;

int d[N*N];

inline void read(int&x){
	x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f^=1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	x=(f==0?x:-x);
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	read(c),read(t);
	while(t--){
		read(n),read(p);
		if(n<=6){
		lt[0]=1,P[0]=1,ans=0;
		for(int i=1;i<=n*n;++i)
			P[i]=P[i-1]*p%mod;
		for(int i=1;i<n;++i)
			lt[i]=lt[i-1]*(n+1);
		for(int i=1;i<=n;++i)
			sum[i]=sum[i-1]+lt[n-i];
		int cnt=0;
		for(int i=1;i<=n;++i){
			read(a[i]);
			cnt=cnt*(n+1)+a[i];
		}
		queue<int>q;
		q.push(cnt);
		vis[cnt]=t+90917;
		while(!q.empty()){
			int u=q.front(),res=0;
			q.pop();
			for(int i=n;i>=1;--i){
				tmp[i]=u%(n+1);
				u/=(n+1);
				res+=tmp[i];
			}
			(ans+=P[res])%=mod;
			++d[res];
			for(int l=1;l<=n;++l)
				for(int r=l;r<=n;++r){
					int cnt=0;
					for(int i=1;i<l;++i)
						cnt+=lt[n-i]*tmp[i];
					for(int i=r+1;i<=n;++i)
						cnt+=lt[n-i]*tmp[i];
					for(int x=l;x<=r;++x){
						nxt=cnt+x*(sum[r]-sum[l-1]);
						if(vis[nxt]!=t+90917){
							q.push(nxt);
							vis[nxt]=t+90917;
						}
					}
				}
		}
		cout<<ans<<endl;
	//	for(int i=0;i<=n*n;++i)
	//		cout<<d[i]<<" ";
	//	cout<<endl;
		}
		else{
		lt[0]=1,P[0]=1,ans=0;
		for(int i=1;i<=n*n;++i)
			P[i]=P[i-1]*p%mod;
		for(int i=1;i<n;++i)
			lt[i]=lt[i-1]*(n+1);
		for(int i=1;i<=n;++i)
			sum[i]=sum[i-1]+lt[n-i];
		int cnt=0;
		for(int i=1;i<=n;++i){
			read(a[i]);
			cnt=cnt*(n+1)+a[i];
		}
		queue<int>q;
		q.push(cnt);
		vh[cnt]=t+90917;
		while(!q.empty()){
			int u=q.front(),res=0;
			q.pop();
			for(int i=n;i>=1;--i){
				tmp[i]=u%(n+1);
				u/=(n+1);
				res+=tmp[i];
			}
			(ans+=P[res])%=mod;
			++d[res];
			for(int l=1;l<=n;++l)
				for(int r=l;r<=n;++r){
					int cnt=0;
					for(int i=1;i<l;++i)
						cnt+=lt[n-i]*tmp[i];
					for(int i=r+1;i<=n;++i)
						cnt+=lt[n-i]*tmp[i];
					for(int x=l;x<=r;++x){
						nxt=cnt+x*(sum[r]-sum[l-1]);
						if(vh[nxt]!=t+90917){
							q.push(nxt);
							vh[nxt]=t+90917;
						}
					}
				}
		}
		cout<<ans<<endl;
	//	for(int i=0;i<=n*n;++i)
	//		cout<<d[i]<<" ";
	//	cout<<endl;
		}
	}
	return 0;
}