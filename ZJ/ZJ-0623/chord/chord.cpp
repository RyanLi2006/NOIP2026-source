#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		else if(abs(a-b)==1) cout<<a*b<<endl;
		else if(max(a,b)%min(a,b)==0)
		{
			cout<<max(a,b)<<endl;
		}
		else
		{
			long long tong1[40005]={0},tong2[40005]={0};
			long long d=a,e=b,o,p;
			for(int i=2;(i*i<=a||i<=40005)&&d>1;i++)
			{
				while(d%i==0) tong1[i]++,d/=i;
				o=i;
			}
			for(int i=2;(i*i<=b||i<=40005)&&e>1;i++)
			{
				while(e%i==0) tong2[i]++,e/=i;
				p=i;
			}
			long long u=a,k=b;
			for(int i=2;i<=min(o,p);i++)
			{
				while(tong1[i]>0&&tong2[i]>0) tong1[i]--,tong2[i]--,a/=i,b/=i;
			}
			long long n=abs(a-b);
			if(n>=min(a,b))
			{
				long long y=n/min(a,b);
				if(n%y==0) cout<<u/a*n/y*(y+1)<<endl;
				else cout<<u/a*n*2<<endl;
			}
			else  if(a%n==0&&b%n==0) cout<<u*b<<endl;
			else cout<<(u-u%n+n)*(b-b%n+n)/n<<endl;
		}
	}
	return 0;
}

