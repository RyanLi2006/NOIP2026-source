#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+9,INF=1e18;
int c,T,a,b,ha[N],tot,ge[N],minn,xv[N],cnt;
int qiu(int a,int zhi)
{
	int ci=a/zhi;
	int now=zhi*ci;
//	if(zhi==400000)cout<<now<<"&&\n";
	if(now>=a)return now;
	return zhi+now;
}
void dfs(int id,int zhi)
{
//	cout<<id<<'\n';
	if(id==tot+1)
	{
		int A=qiu(a,zhi),B=qiu(b,zhi);
//		if(zhi==10)
//		{
//			cout<<A<<" "<<B<<"??\n";
//		}
		minn=min(minn,A/__gcd(A,B)*B);
		xv[++cnt]=zhi;
		return;
	}
	int z=1;
	for(int i=0;i<=ge[id];i++)
	{
		dfs(id+1,zhi*z);
		z*=ha[id];
	}
}
int check(int zhi)
{
	int l=0,r=1e9;
//	if(zhi==50)cout<<(a+2)*(b+2)<<"##\n";
	while(l<=r)
	{
		int mid=(l+r)>>1ll;
		if((a+mid)*(b+mid)==zhi)return 1;
		if((a+mid)*(b+mid)<zhi)l=mid+1;
		else r=mid-1;
	}
	return 0;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	freopen("chore.in","r",stdin);
	freopen("chore.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		int cha=b-a;minn=INF;tot=0;cnt=0;
		int Cha=cha;
			for(int i=2;i*i<=cha;i++)
			{
				if(Cha%i==0)
				{
					ha[++tot]=i;ge[tot]=0;
					while(Cha%i==0)Cha/=i,ge[tot]++;
				}
			}
		if(Cha>1)
		{
			ha[++tot]=Cha;ge[tot]=1;
		}
		dfs(1,1);
		int ci=0;
		cout<<minn<<"\n";
	}
}
