#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
int c,t;
long long n,p,a[7];
bool flag[7][7][7][7][7][7];
long long ans;
void solve(int x,int y,int z,int d,int e,int f)
{
	long long num=1;
	if(flag[x][y][z][d][e][f]) return;
	flag[x][y][z][d][e][f]=1;
	for(int i=1;i<=x+y+z+d+e+f;i++) num=(num*p)%mod;
	ans=(ans+num+mod)%mod;
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int k=l;k<=r;k++)
			{
				int s[7]={0,x,y,z,d,e,f};
				for(int i=l;i<=r;i++) s[i]=k;
				solve(s[1],s[2],s[3],s[4],s[5],s[6]);
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t>0)
	{
		t--;
		cin>>n>>p;
		memset(flag,0,sizeof(flag));
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		solve(a[1],a[2],a[3],a[4],a[5],a[6]);
		cout<<ans<<endl;
	}
}
