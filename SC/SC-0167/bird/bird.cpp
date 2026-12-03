#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5007,mod=1e9+7;
int c,T,ans,a[N],s,p,n;
map<vector<int>,bool> mp;

int read(int &x){
	int f=1;
	x=0; char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') 
		x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=f;
}

int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) (res*=x)%=mod;
		(x=x*x)%=mod,y>>=1;
	}
	return res;
}

void dfs(vector<int> &d){
	if(mp.count(d)) return;
	mp[d]=1; 
	s=0;	
	for(auto v:d) s+=v;
	(ans+=ksm(p,s))%mod;
	for(int i=1;i<=n;++i)
		for(int j=i;j<=n;++j)
			for(int k=i;k<=j;++k){
				vector<int> p=d;
				for(int x=i;x<=j;++x) p[x-1]=k;
				dfs(p);
			}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(c),read(T);
	while(T--){
		ans=0;
		vector<int> d;
		read(n),read(p);
		for(int i=1;i<=n;++i) read(a[i]);
		for(int i=1;i<=n;++i) d.push_back(a[i]);
		dfs(d);
		printf("%lld\n",ans);
	}
	return 0;
}