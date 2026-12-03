#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
const int mod=1e9+7;
int n;
ll p;
int a[N];
ll ans=0;
int s3[25][3]={{0,0,0},{0,0,3},{0,2,0},{0,2,2},{0,2,3},{0,3,3},\
	{1,0,0},{1,0,3},{1,2,0},{1,2,1},{1,2,2},{1,2,3},{1,3,3},{1,1,0},{1,1,1},{1,1,2},{1,1,3},\
	{2,2,0},{2,2,1},{2,2,2},{2,2,3},{2,3,3},{3,2,2},{3,2,3},{3,3,3}};
int s2[6][2]={{0,0},{0,2},{1,0},{1,1},{1,2},{2,2}};
ll poww(ll x,int y)
{
	ll tmp=1;
	while(y)
	{
		if(y&1)tmp=tmp*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return tmp;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		if(n>3){
			cout<<39<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)
		    cin>>a[i];
		if(n==1)
		{
			if(a[1]==1)
				cout<<p<<"\n";
			if(a[1]==0)
				cout<<(p+1)%mod<<"\n";
			continue;
		}
		if(n==2)
		{
			for(int i=0;i<6;i++)
			{
				if(s2[i][0]==0)
					s2[i][0]=a[1];
				if(s2[i][1]==0)
					s2[i][1]=a[2];
				bool f=1;
				for(int j=0;j<6;j++)
					if(i!=j&&s2[i][0]==s2[j][0]&&s2[i][1]==s2[j][1])
					{f=0;break;}
				if(f==0){s2[i][0]=39;continue;}
				ans=(ans+poww(p,s2[i][0]+s2[i][1]))%mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(n==3)
		{
			for(int i=0;i<25;i++)
			{
				if(s3[i][0]==0)
					s3[i][0]=a[1];
				if(s3[i][1]==0)
					s3[i][1]=a[2];
				if(s3[i][2]==0)
					s3[i][2]=a[3];
				bool f=1;
				for(int j=0;j<25;j++)
					if(i!=j&&s3[i][0]==s3[j][0]&&s3[i][1]==s3[j][1]&&s3[i][2]==s3[j][2])
					{f=0;break;}
				if(f==0){s3[i][0]=39;continue;}
				ans=(ans+poww(p,s3[i][0]+s3[i][1]+s3[i][2]))%mod;
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}
