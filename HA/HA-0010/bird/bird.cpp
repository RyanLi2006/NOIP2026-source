#include<bits/stdc++.h>
#define int long long
#define pir pair<int,int>
using namespace std;
typedef long long ll;
const int N=2e5+5,mod=1e9+7;

inline ll read()
{
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}

int n,p,ans,a[N],b[N];
bool vis[N];

int ksm(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) res=(res*a)%mod;
		(a*=a)%=mod,b>>=1;
	}
	return res%mod;
}

namespace sub1 {
	void dfs(int num) {
		if(num>n) {
			for(int i=1;i<=n;i++) vis[i]=0;
			int r=0,sum=0;
			for(int i=1;i<=n;i++) {
				sum+=b[i];
				if(b[i]==0 && vis[i]) return;
				if(b[i]==0 && a[i]) return;
				if(b[i]!=a[i] && b[i]!=i || r>i) {
					if(b[i]<r) return;
					vis[b[i]]=1;
					r=b[i];	
				}
			}
			ans+=ksm(p,sum),ans%=mod;
			return;
		}
		
		for(int i=0;i<=n;i++) b[num]=i,dfs(num+1);
	}
}

void work() {
	n=read(),p=read();
	for(int i=1;i<=n;i++) a[i]=read();
	
	ans=0;
	if(n<=6) {
		sub1::dfs(1);
		printf("%lld\n",ans);
		return;
	}
}

signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
			
	int c=read(),t=read();
	while(t--) work();
	return 0;
}
// big#Surprise@26
