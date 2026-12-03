#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2005;
int c,T,n,q,num;
int at[N],po[N];
bool flag;
bool bk[N];
void leg()
{
	if(!flag)
		num++;
	else
		num--;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>at[i];
		for(int i=1;i<=n;++i)
			cin>>po[i];
		while(q--)
		{
			flag=false,num=0;
			int b,j,r;
			cin>>b>>j>>r;
			for(int i=1;i<=n;++i)
				bk[i]=false;
			for(int i=1;i<=n&&j>po[i];i++)
				num=i;
			num++;
			while(abs(po[num]-j)<=r)
			{
				if(bk[num])
				{
					leg();continue;
				}
				r-=abs(po[num]-j),j=po[num];
				if(b>=at[num])
					b+=at[num],bk[num]=true,leg();
				else
					flag=!flag,leg();
				if(flag&&num==0)
					break;
				if(!flag&&num==n+1)
					break;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	
	
	return 0;
}
