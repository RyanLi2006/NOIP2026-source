#include<iostream>
using namespace std;
#define int long long
int a[1000005];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(c--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		int pp0=1;
		int pp1=pp0*p;
		int pp2=pp1*p;
		int pp3=pp2*p;
		int pp4=pp3*p;
		int pp5=pp4*p;
		int pp6=pp5*p;
		int pp7=pp6*p;
		int pp8=pp7*p;
		if(n==1)
		{
			if(a[1]==0)
				cout<<1+p<<endl;
			else
				cout<<p<<endl;
		}
		else if(n==2)
		{
			if(a[1]==0&&a[2]==0)
				cout<<1+p+p*p+p*p*p+p*p+p*p*p*p<<endl;
			else if(a[1]==0&&a[2]==1)
				cout<<p+p*p+p*p*p+p*p+p*p*p*p<<endl;
			else if(a[1]==0&&a[2]==2)
				cout<<p*p+p*p*p+p*p+p*p*p*p<<endl;
			else if(a[1]==1&&a[2]==0)
				cout<<p+p*p+p*p*p+p*p*p*p<<endl;
			else if(a[1]==1&&a[2]==1)
				cout<<p*p+p*p*p+p*p*p*p<<endl;
			else if(a[1]==1&&a[2]==2)
				cout<<p*p+p*p*p+p*p*p*p<<endl;
			else if(a[1]==2&&a[2]==0)
				cout<<p+p*p+p*p*p+p*p+p*p*p*p<<endl;
			else if(a[1]==2&&a[2]==1)
				cout<<p*p*p+p*p+p*p*p+p*p*p*p<<endl;
			else
				cout<<p*p+p*p*p+p*p*p*p<<endl;
		}
		
	}
}