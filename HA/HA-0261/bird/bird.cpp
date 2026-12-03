#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define intt __int128
#define mod 1000000007
using namespace std;
inline ll read(){
	ll k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=(k<<3)+(k<<1)+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x){
	if(x<10){
		putchar(x+'0');
		return;
	}
	else{
		write(x/10);
		putchar(x%10+'0');
	}
}
int a[1000010];
int num[10000010];
ll ans=0,n,pp;
ll qp(ll a,ll b){
	ll ans=1,base=a;
	for(;b;b>>=1){
		if(b&1) ans=ans*base%mod;
		base=base*base%mod;
	}
	return ans;
}
void check(vector<int> aa)
{
	int S=0;
	for(int i=1;i<=n;i++){
		S+=aa[i];
	}
	ans=(ans+qp(pp,S))%mod;
}
void dfs(vector<int> aa)
{
	int hx=0;
	for(int i=1;i<=n;i++){
		hx=(hx*10%mod+aa[i]+1)%mod;
	}
	if(num[hx]==1) return;
	num[hx]=1;
	check(aa);
	vector<int> bb;
	bb.push_back(0);
	for(int i=1;i<=n;i++){
		bb.push_back(aa[i]);
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int p=i;p<=j;p++){
					aa[p]=k;
				}
				dfs(aa);
				for(int p=i;p<=j;p++){
					aa[p]=bb[p];
				}
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c=read(),t=read();
	while(t--)
	{
		n=read(),pp=read();
		for(int i=1;i<=n;i++) a[i]=read();
		vector<int> aa;aa.push_back(0);
		for(int i=1;i<=n;i++) aa.push_back(a[i]);
		dfs(aa);
		printf("%lld\n",ans);
		ans=0;
	}
	return 0; 
}
/*
da beng le ,ai......
*/
