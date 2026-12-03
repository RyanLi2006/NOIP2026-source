//zzq SN-0214 tyz 张之奇 西安市铁一中学 
#include <bits/stdc++.h>
using namespace std;

const int mod=1e9+7;
const int maxn=5005;
int cas;
long long n,p;
long long a[maxn],b[maxn];
void add(long long &a,long long b){a=(a%mod+b%mod+mod)%mod;}
void mul(long long &a,long long b){a=(a%mod*b)%mod;} 
long long qp(long long a,long long b){
	long long res=1;
	for (;b;b>>=1,mul(a,a))	mul(res,(b&1)?a:1);
	return res;
}
map<int,int> mp;

void dfs(){
	for (int i=1;i<=n;i++)	b[i]=a[i];
	for (int l=1;l<=n;l++)
	for (int r=l;r<=n;r++)
	for (int t=l;t<=r;t++){
		for (int i=l;i<=r;i++)	a[i]=t;
		int x=0,sum=0;
		for (int i=1;i<=n;i++)	x=x*10+a[i],sum+=a[i];
		if (mp.find(x)==mp.end()){mp[x]=sum;dfs();}
		for (int i=1;i<=n;i++)	a[i]=b[i];
	}
}

void solve(){
	cin>>n>>p;
	for (int i=1;i<=n;i++)	cin>>a[i];
	int x=0,sum=0;
	for (int i=1;i<=n;i++)	x=x*10+a[i],sum+=a[i];
	mp[x]=sum;dfs();
	long long ans=0;
	for (auto i:mp)	add(ans,qp(p,i.second));
	cout<<ans<<"\n";
	mp.clear();
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T; for (cin>>cas>>T;T--;)
	solve();
	return 0;
}
