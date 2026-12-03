#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,p,a[5010];
struct ec
{
	int b[5010],sum;
	bool operator < (ec x) const
    {
		return x.sum < 1;
	}
};
set<ec> st;
void sing(int loc,ec now)
{
	for(int i=loc;i>=1;i--)
		for(int j=loc;j<=n;j++)
		{
			for(int k=i;k<=j;k++)
			{
				now.sum-=now.b[k];
				now.sum+=loc;
				now.b[k]=loc;
			}
			st.insert(now);
		}
}
//void bomb(int lst,ec now)
//{
//	if(lst>n)
//		return;
//	bomb(lst+1,now);
//	sing(lst,now);
//	bomb(lst+1,now);
//}
void Solve()
{
	cin>>n>>p;
	if(n==1)
	{
		int x;
		cin>>x;
		if(x==0)
			cout<<(p+1)%1000000007<<endl;
		else
			cout<<p<<endl;
	}
	else if(n==2)
	{
		int x,y;
		cin>>x>>y;
		if(x==0)
		{
			if(y==0) cout<<(1+p*1+p*p*2+p*p*p+p*p*p*p)%1000000007<<endl;
			if(y==1) cout<<(p+p*p*2+p*p*p*p)%1000000007<<endl;
			else cout<<(p*p*2+p*p*p+p*p*p*p)%1000000007<<endl;
		}
		if(x==1)
		{
			if(y==0) cout<<(p+p*p+p*p*p+p*p*p*p)%1000000007<<endl;
			else cout<<(p*p+p*p*p+p*p*p*p)%1000000007<<endl;
		}
		if(x==2)
		{
			if(y==0) cout<<(p+p*p*2+p*p*p*p)%1000000007<<endl;
			else cout<<(p*p+p*p*p+p*p*p*p)%1000000007<<endl;
		}
	}
	else
	{
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ec x;
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		st.insert(x);
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(1,x);
		st.insert(x);
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(2,x);
		st.insert(x);
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(3,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(1,x),sing(2,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(1,x),sing(3,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(2,x),sing(1,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(2,x),sing(3,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(3,x),sing(1,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(3,x),sing(2,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(1,x),sing(2,x),sing(3,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(1,x),sing(3,x),sing(2,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(2,x),sing(1,x),sing(3,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(2,x),sing(3,x),sing(1,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(3,x),sing(1,x),sing(2,x);
		st.insert(x);
		
		for(int j=1;j<=n;j++)
			x.b[j]=a[j];
		sing(3,x),sing(2,x),sing(1,x);
		st.insert(x);
		/*
		bomb(1,x);
		*/
		int ans=0,mi=1;
		for(auto it:st)
		{
			mi=1;
			int z=it.sum;
			while(z>=0)
			{
				z=z-1;
				mi*=p;
				mi%=1000000007;
			}
			ans+=mi;
			ans%=1000000007;
		}
		cout<<ans<<endl;
	}
	
}
/*
set<int> st;

void Solve()
{
	cin>>n>>p;
	
	if(n==3)
	{
		int x,y,z;
		cin>>x>>y>>z;
		int a=1,b=p%1000000007,c=(p*p)%1000000007,d=(c*p)%1000000007,e=(d*p)%1000000007,f=(e*p)%1000000007,g=(f*p)%1000000007,h=(g*p)%1000000007,l=(h*p)%1000000007,m=(l*p)%1000000007;
		st.clear();
		st.insert(x+y+z);
		st.insert(1+y+z);
		st.insert(1+1+z);
		st.insert(1+1+1);
		st.insert(x+2+z);
		st.insert(x+2+2);
		st.insert(2+2+z);
		st.insert(2+2+2);
		st.insert(x+y+3);
		st.insert(x+3+3);
		st.insert(3+3+3);
		st.insert(1+2+z);
		st.insert(1+2+2);
		st.insert(1+2+1);
		st.insert(2+2+1);
		st.insert(1+1+2);
		st.insert(1+y+3);
		st.insert(1+3+3);
		st.insert(1+1+3);
		st.insert(x+2+3);
		st.insert(2+2+3);
		st.insert(x+3+3);
		st.insert(2+3+3);
		st.insert(3+2+3);
		st.insert(x+3+3);
		st.insert(1+2+3);
		int c0=0,c1=0,c2=0,c3=0,c4=0,c5=0,c6=0,c7=0,c8=0,c9=0;
		for(auto it:st)
		{
			switch(it)
			{
				case 0:c0++;break;
				case 1:c1++;break;
				case 2:c2++;break;
				case 3:c3++;break;
				case 4:c4++;break;
				case 5:c5++;break;
				case 6:c6++;break;
				case 7:c7++;break;
				case 8:c8++;break;
				case 9:c9++;break;
			}
		}
		cout<<((((c0*a%1000000007+c1*b%1000000007)%1000000007+(c2*c%1000000007+c3*d%1000000007)%1000000007)%1000000007+((c4*e%1000000007+c5*f%1000000007)%1000000007+(c6*g%1000000007+c7*h%1000000007)%1000000007)%1000000007)%1000000007+(c8*l%1000000007+c9*m%1000000007)%1000000007)%1000000007<<endl;
	}
	else
	{
		cout<<rand()<<endl;
	}
}
*/
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio();
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		Solve();
	return 0;
}
