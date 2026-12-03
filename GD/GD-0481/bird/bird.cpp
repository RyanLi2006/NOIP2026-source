#include<bits/stdc++.h>
#define pb push_back
#define LL long long
//#define int long long
using namespace std;
const int N=5005,MOD=1e9+7;
int c,t,n,p;
int madd(int x,int y)
{
	x+=y;
	if(x>=MOD) x-=MOD;
	return x;
}
int msub(int x,int y)
{
	x-=y;
	if(x<0) x+=MOD;
	return x;
}
int mmul(int x,int y)
{
	return (LL)x*(LL)y%MOD;
}
int ksm(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=mmul(ans,a);
		a=mmul(a,a);
		b>>=1; 
	}
	return ans;
}
namespace sub1
{
	vector <int> a;
	set <vector <int> > st;
	void dfs()
	{
		if(st.find(a)!=st.end()) return ;
		st.insert(a);
		vector <int> b;
		b.resize(n+1);
//		cerr<<"A"; 
		for(int l=1;l<=n;l++)
		{
			for(int r=l;r<=n;r++)
			{
//				cerr<<"T";
				for(int x=l;x<=r;x++)
				{
//					cerr<<"DT";
					for(int j=l;j<=r;j++) b[j]=a[j],a[j]=x;
//					cerr<<"D";
					dfs();
					for(int j=l;j<=r;j++) a[j]=b[j];
				}	
			}
		}
	}
//	int cnt[N];
	void main()
	{
		st.clear();
		a.clear();
		cin>>n>>p;
		a.resize(n+1);
		for(int i=1;i<=n;i++) cin>>a[i];
//		cerr<<"C";
		dfs();
//		cerr<<"b";
		int ans=0;
		for(auto v:st)
		{
			int sum=0;
			for(int i=0;i<v.size();i++) /*cout<<v[i]<<",",*/sum=(sum+v[i])%(MOD-1);
//			cout<<"\n";
//			for(int i=0;i<v.size();i++) cerr<<v[i]<<",";
//			cerr<<"\n";
//			cnt[sum]++;
			ans=madd(ans,ksm(p,sum));
		}
//		cout<<"\n";
//		for(int i=0;i<=n*n;i++)
//		{
//			cerr<<cnt[i]<<" ";
//		}
//		cerr<<"\n";
//		cerr<<st.size()<<"\n";
//		cerr<<"a";
		cout<<ans<<"\n";
	}
}
void solve()
{
	if(c<=2)
	{
		sub1::main();
		return ;
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
提交前检查：
ce.
re.
ll. /0 越界越界越界

*/

