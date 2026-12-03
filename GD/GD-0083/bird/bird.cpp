#include<bits/stdc++.h>

#define int ll
#define ll long long

using namespace std;

int read() {
	int x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0') f=(ch=='-'?-1:1),ch=getchar();
	while(ch<='9'&&ch>='0') x=x*10+ch-'0',ch=getchar();
	return x*f;
}

const int mod = 1e9+7;
const int maxn = 18;

int qpo(int a,int b) {
	int res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		b=b>>1; a=a*a%mod;
	}
	return res;
}

int n,p,a[maxn];
//bool vis[maxn];

//int cnt[maxn],top;
//vector<int> zwz[maxn]; 

int ans=0;

//void dfs(int i,int res) {
//	if(i==n+1) {
//		int qwq=0; for(int j=1;j<=n;j++) qwq+=(cnt[j]!=0);
//		if(qwq==0) ans+=res;
//		cout<<"Test:"<<i<<' '<<qwq<<' '<<res<<' '; cout<<'\n';
//		return ;
//	}
//	for(int j=1;j<i;j++) if(cnt[j]) {
//		zwz[j].push_back(i);
//		for(auto x:zwz[j]) dfs(i+1,(res*qpo(p,x))%mod);
//		zwz[j].pop_back();
//		cnt[j]=0;
//		for(int k=1;k<=n;k++) vis[k]=0;
//		for(auto x:zwz[j]) vis[x]=1;
//		for(int k=1;k<=j;k++) if(vis[k]) dfs(i+1,(res*qpo(p,k))%mod); 
//		cnt[j]=1;
//	}
//	cnt[i]++; zwz[i].push_back(i);
//	dfs(i+1,res);
//	cnt[i]--; zwz[i].pop_back();
//	dfs(i+1,(res*qpo(p,a[i]))%mod);	
//	if(a[i]!=i) dfs(i+1,(res*qpo(p,i))%mod);
//}

map<map<int,int>,bool> vis;

void dfs(map<int,int> mp) {
	if(vis[mp]) return ; vis[mp]=1;
	int res=0;
	for(int i=1;i<=n;i++) res+=mp[i]; ans=(ans+qpo(p,res))%mod;
//	for(int i=1;i<=n;i++) cout<<mp[i]<<' '; cout<<'\n';
	
	for(int i=1;i<=n;i++) for(int j=i;j<=n;j++) {
		map<int,int> uwu; uwu=mp; 
		for(int k=i;k<=j;k++) {
			for(int q=i;q<=j;q++) mp[q]=k;
			if(!vis[mp]) {
				dfs(mp);
			}
		}
		mp=uwu;
	}
}

void work() {
	ans=0; vis.clear();
	n=read(),p =read();
	for(int i=1;i<=n;i++) a[i]=read();
//	for(int S=0;S<(1<<n);S++) {
//		for(int i=0;i<n;i++) vis[i+1]=(S>>i)&1,cnt[i]=0;
//	top=0;
map<int,int> qwq; qwq.clear(); for(int i=1;i<=n;i++) qwq[i]=a[i];
	dfs(qwq);
//	}
	cout<<ans<<'\n';
}

signed main() {

	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	int _=1; int c=read();
	_=read();

	while(_--)
		work();
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/ 
