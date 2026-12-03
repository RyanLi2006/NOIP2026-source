#include<iostream>
#include<algorithm>
using namespace std;
long long y[50005],cnt=0;
void yin(int n)
{
	cnt=0;
	for(int i=1;i*i<=n;i++)
	{
		if(n%i==0)
		{
			cnt=cnt+2;
			y[cnt-1]=i;
			y[cnt]=n/i;
			if(n/i==i)
			{
				cnt--;
			}
		}
	}
}
int main()
{
	//system("fc /w chord.out chord.out");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;   
	for(int i=1;i<=t;i++)
	{
		long long a,b,x,minn;
		cin>>a>>b;
		minn=a*b;
		if(a>b)
		{
			int h;
			h=b;
			b=a;
			a=h;
		}
		yin(b-a);
		if(a==b)
		{
			cout<<a<<"\n";
		}
		else
		{
			for(int j=1;j<=cnt;j++)
			{
				if((a+b)%y[j]==0)
				{
					x=0;
					if((a+x)%y[j]!=0)
					{
						if(y[j]%2==0)
						{
							x=y[j]/2;
						}
						else
						{
							x=-1;
						}
					}
				}
				else
				{
					if((y[j]-(a+b)%y[j])%2==0)
					{
						x=(((a+b)/y[j]+1)*y[j]-a-b)/2;
						if((a+x)%y[j]!=0)
						{
							if(y[j]%2==0)
							{
								x=x+y[j]/2;
							}
							else
							{
								x=-1;
							}
						}
					}
					else
					{
						if(y[j]%2==1)
						{
							x=(((a+b)/y[j]+2)*y[j]-a-b)/2;
							if((a+x)%y[j]!=0)
							{
								x=-1;
							}
						}
						else
						{
							x=-1;
						}
					}
				}
				if(x!=-1&&(a+x)>=y[j])
				{
					minn=min(minn,(a+x)*(b+x)/y[j]);
				}
			}
			cout<<minn<<"\n";
		}
	}
	return 0;
} 
