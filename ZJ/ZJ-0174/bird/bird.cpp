#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const long long mod=1e9+7;

int TestId,T,n,a[N],b[N],c[N];
bool cut[N],flag;
long long p,ans;

struct Node{
	int l,r,v;
};

long long pw(long long a,long long x){
	long long res=1;
	while (x>0){
		if (x&1)  res=res*a%mod;
		a=a*a%mod;
		x>>=1;
	}
	return res;
}

Node get_nxt(int &p){
	Node res={p,p,c[p]};
	while (p<n && !cut[p+1] && (c[p+1]==-1 || res.v==-1 || c[p+1]==res.v)){
		p++;
		res.r=p;
		if (c[p]!=-1)  res.v=c[p];
	}
	return res;
}

void dfs_2(int x){
	if (flag)  return;
	if (x==n+1){
		for (int i=1;i<=n;i++)  c[i]=b[i];
		while (true){
			int cnt=0,p=1;
			while (p<=n){
				while (p<=n && cut[p])  p++;
				if (p>n)  break;
				Node cur=get_nxt(p);
				if (cur.v!=-1 && cur.v>=cur.l && cur.v<=cur.r && !cut[cur.v]){
					cnt++;
					for (int i=cur.l;i<=cur.r;i++)  c[i]=-1;
				}
				p++;
			}
			if (cnt==0)  break;
		}
		for (int i=1;i<=n;i++){
			if (!cut[i] && c[i]!=-1)  return;
		}
		flag=true;
		return;
	}
	if (a[x]==b[x]){
		cut[x]=true;
		dfs_2(x+1);
	}
	if (b[x]!=0){
		cut[x]=false;
		dfs_2(x+1);
	}
}

void dfs_1(int x){
	if (x==n+1){
		flag=false;
		dfs_2(1);
		if (flag){
			long long sum=0;
			for (int i=1;i<=n;i++)  sum+=b[i];
			ans+=pw(p,sum);
			ans%=mod;
		}
		return;
	}
	if (a[x]==0){
		b[x]=0;
		dfs_1(x+1);
	}
	for (int i=1;i<=n;i++){
		b[x]=i;
		dfs_1(x+1);
	}
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>TestId>>T;
	while (T--){
		cin>>n>>p;
		for (int i=1;i<=n;i++)  cin>>a[i];
		ans=0;
		dfs_1(1);
		cout<<ans<<'\n';
	}
	return 0;
}