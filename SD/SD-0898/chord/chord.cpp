#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5,M=1e5,inf=0x3f3f3f3f3f3f3f3f;
int pri[M+5],is_pri[M+5],tot;
int _pow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b%2) res*=a;
		a=a*a;
		b/=2;
	}
	return res;
}
int gcdgcd(int a,int b)
{
	if(b==0) return a;
	return gcdgcd(b,a%b);
}
int lcmlcm(int a,int b)
{
	int w=gcdgcd(a,b);
	return(a/w)*b;
}
void init()
{
	for(int i=2;i<=M;i++) is_pri[i]=1;
	for(int i=2;i<=M;i++)
	{
		if(is_pri[i]) {
			tot++;
			pri[tot]=i;
		}
		for(int j=1;j<=tot&&pri[j]*i<=M;j++)
		{
			is_pri[pri[j]*i]=0;
			if(i%pri[j]==0) break;
		}
	}
}
void solve()
{
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) {
		cout<<a<<'\n';
		return ;
	}
	else if(b%a==0) {
		cout<<b<<'\n';
		return ;
	}
	int c=b-a,ans=inf;
	vector<int> vec;vector<int> lin;
	vec.push_back(1);
	int x=c;
	for(int j=1;j<=tot;j++)
	{
		int cnt=0;
		while(x%pri[j]==0) x/=pri[j],cnt++;
		if(cnt!=0)
		{
			lin.clear();
			for(int it=0;it<vec.size();it++) {
				for(int k=1;k<=cnt;k++) {
					lin.push_back(vec[it]*_pow(pri[j],k));
				}
			}
			for(auto it:lin) {
				vec.push_back(it);
			}
		}
	}
	if(x!=1) 
	{
		lin.clear();
		for(auto it:vec) {
			lin.push_back(it*x);
		}
		for(auto it:lin) {
			vec.push_back(it);
		}
	}
	for(auto it:vec) {
		int xx=a+(it-(a%it)),yy=b+(it-(b%it));
		if(a%it==0&&b%it==0) xx=a,yy=b;
		ans=min(ans,lcmlcm(xx,yy));
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	init();
	int c,t;cin>>c>>t;
	while(t--) {solve();}
	return 0;
}
//rp++
