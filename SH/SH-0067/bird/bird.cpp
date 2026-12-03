#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
vector<int>vp;
queue<int>Q; 
int cid,t,n,P,a[1000005],pa[1000005];
int f[1000005];
bool visd[5000005];
int qpow(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1) ans=1ll*ans*x%mod;
		x=1ll*x*x%mod,y>>=1;	
	}
	return ans;
}
void bfsbf()
{
	vp.clear();
	int ans=0;
	long long cv=0;
	for(int i=1;i<=n;i++) cv=cv*7ll+a[i];
	visd[cv]=1,Q.push(cv);
	while(!Q.empty())
	{
		long long V=Q.front();Q.pop();
		int S=0;
		vp.push_back(V);
		for(int i=n;i>=1;i--) pa[i]=V%7,S+=pa[i],V/=7;
		ans=(1ll*ans+qpow(P,S))%mod;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					long long NV=0;
					for(int z=1;z<=n;z++)
					{
						if(j<=z&&z<=k) NV=NV*7ll+i;
						else NV=NV*7ll+pa[z];
					}
					if(!visd[NV]) visd[NV]=1,Q.push(NV);
				}
			}
		}
	}
	cout<<ans<<"\n";
	for(auto uu:vp) visd[uu]=0;
}
void solve1()
{
	//all a[i]=i
	
}
void solve()
{
	bool flag1=1;
	cin>>n>>P;
	for(int i=1;i<=n;i++) cin>>a[i],flag1&=(a[i]==i);
	if(n<=6) bfsbf();
	else if(flag1) solve1();
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); 
	cin>>cid>>t;
	while(t--) solve();
	return 0;
}
/*
3 6 3 2 2 1
1->3
2->6
3->3
4->2
5->2
6->1

i a[i] j a[j]

3 3 3 2 2 0
a[i]>a[j] a[i]<j a[j]>i
a[i]<a[j] a[i]>j a[j]<i


*/
