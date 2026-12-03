#include<bits/stdc++.h>
using namespace std;
long long bo[1000005],ans=0;
long long x,y,t,p,z;
	int n;
void dg(int w)
{
	long long h,l=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<n;j++)
		{
			h=w%((int)max(1.0,pow(10,i-j-1)));
			w%=((int)max(1.0,pow(10,i+j)));
			for(int k=i-j;k<=i+j;k++)
				w+=i*pow(10,k);
			w+=h;
			if(bo[w]==0)
			{
				bo[w]=1;
				l=0;
				for(int k=0;k<n;k++)
				{
					l+=w/(int)pow(10,k)%10;
				}
				ans+=pow(p,l);
				ans%=1000000007; 
				dg(w);
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		for(int i=0;i<n;i++)
		{
			cin>>y;
			z+=y; 
			x+=pow(10,y);
			bo[x]=1; 
			ans+=pow(p,z);
				ans%=1000000007; 
			dg(x);
		}
		cout<<ans<<endl;
		for(int i=0;i<pow(10,n);i++)
			bo[i]=0;
	 } 
 } 
