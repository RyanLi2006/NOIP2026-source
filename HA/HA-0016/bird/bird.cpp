#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,p;
const int N=1e6+100,mod=1e9+7;
int a[220],ks[220];
bool vis[N];
inline int read() {
	int t=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		t=t*10+ch-'0';
		ch=getchar();
	}
	return t*f;
}
int get(int i) {
	int b[10];
	int cnt=0;
	int sum=0;
	while(i) {
		sum+=i%10;
		b[++cnt]=i%10;i/=10;
	} 
	return ks[sum];
}
int getid() {
	int t=0;
	for(int i=1;i<=n;i++) {
		t=t*10+a[i];
	}
	return t;
}
void bfs() {
	int x=getid();
	vis[x]=1;
	queue<int> q;
	q.push(x);
	while(q.size()) {
		int x=q.front();q.pop();
		int b[20];
		for(int i=n;i>=1;i--) {
			a[i]=b[i]=x%10;x/=10;
		}
		for(int l=1;l<=n;l++) {
			for(int r=l;r<=n;r++) {
				for(int k=l;k<=r;k++) {
					for(int j=l;j<=r;j++) {
						a[j]=k;
					}
					int y=getid();
					if(!vis[y]) {
						q.push(y);
						vis[y]=1;	
					}
					for(int j=l;j<=r;j++) {
						a[j]=b[j];
					}
				}
			}
		}
	}
}
void work() {
	memset(vis,0,sizeof(vis));
	n=read();p=read();
	for(int i=1;i<=n;i++) {
		a[i]=read();
	}
	ks[0]=1;
	for(int i=1;i<=n*n;i++) {
		ks[i]=ks[i-1]*p%mod;
	}
	bfs();
	int ans=0;
	int maxx=0;
	for(int i=0;i<N;i++) {
		if(vis[i]) ans+=get(i);
	}
	cout<<ans<<endl;
	return ;
} 
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--) work();
	return 0;
}
/*
 
*/
