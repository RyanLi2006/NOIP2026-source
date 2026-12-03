#include<bits/stdc++.h>
using namespace std;
int ci,t;
long long a,b,c,cc,x,ans,z[100005],numm,zyz[100005][2],numz;
bool zs[100005];
long long gcd(long long xx,long long y)
{
	if(xx%y==0)
	{
		return y;
	}
	return gcd(y,xx%y);
}
void mj(int i,long long s)
{
	if(i==numz+1)
	{
		long long a2=(a/s+1)*s,b2=a2+c;
		ans=min(ans,a2/gcd(a2,b2)*b2);
//		cout<<s<<" "<<a2<<" "<<b2<<" "<<ans<<endl;
		return ;
	}
	mj(i+1,s);
	for(int j=1;j<=zyz[i][1];j++)
	{
		s/=zyz[i][0];
		if(s<=x)
		{
			return ;
		}
		mj(i+1,s);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(long long i=2;i<=100000;i++)
	{
		if(zs[i])
		{
			continue;
		}
		numm++;
		z[numm]=i;
		for(long long j=i;i*j<=100000;j++)
		{
			zs[i*j]=true;
		}
	}
	cin>>ci>>t;
	while(t--)
	{
		numz=0;
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		c=b-a;
		x=gcd(a,b);
		ans=a/x*b;
		cc=c;
		for(int i=1;i<=numm;i++)
		{
			if(cc%z[i]!=0)
			{
				continue;
			}
			numz++;
			zyz[numz][0]=z[i];
			zyz[numz][1]=0;
			while(cc%z[i]==0)
			{
				cc/=z[i];
				zyz[numz][1]++;
			}
//			cout<<zyz[numz][0]<<" "<<zyz[numz][1]<<endl;
		}
		if(cc!=1)
		{
			numz++;
			zyz[numz][0]=cc;
			zyz[numz][1]=1;
//			cout<<cc<<" "<<1<<endl;
		}
		mj(1,c);
		cout<<ans<<endl;
	}
	return 0;
}
