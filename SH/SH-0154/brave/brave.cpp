#include <bits/stdc++.h>
using namespace std;
int c,t,n,q,ask[500015][3];
struct node
{
	int a,x,sum,least;
}mas[500015];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i=1;i<=n;i++)
		{
			cin >> mas[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin >> mas[i].x;
		}
		for(int i=1;i<=q;i++) cin >> ask[i][0] >> ask[i][1] >> ask[i][2];
		sort(mas+1,mas+n+1,cmp);
		//
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
			{
				mas[i].sum=mas[i].a+mas[i-1].sum;
				mas[i].least=max(max(mas[i].a-mas[i-1].sum,0),mas[i-1].least);
			}
			for(int i=1;i<=q;i++)
			{
				int l=1,r=n,wh=0;
				while(l<=r)
				{
					int mid=(l+r)/2;
					if(ask[i][0]>=mas[mid].least)
					{
						wh=mid;
						l=mid+1;
					}
					else r=mid-1;
				}
				if(wh==0)
				{
					cout << ask[i][0] << " ";
					continue;
				}
				int time=mas[wh].x-ask[i][1];
				if(ask[i][2]>=time) cout << ask[i][0]+mas[wh].sum << " ";
				else
				{
					int far=ask[i][1]+ask[i][2];
					l=1,r=n,wh=0;
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(far>=mas[mid].x)
						{
							wh=mid;
							l=mid+1;
						}
						else r=mid-1;
					}
					cout << ask[i][0]+mas[wh].sum << " ";
				}
			}
			return 0;
		}
		//
		for(int i=1;i<=q;i++)
		{
			int loc=0,mas2[500015];
			for(int i=1;i<=n;i++)
			{
				mas2[i]=mas[i].a;
			}
			while(1)
			{
				loc=0;
				for(int j=1;j<=n;j++)
				{
					if(ask[i][1]>=mas[j].x) loc=j;
					else break;
				}
				bool f=0;
				int now=loc+1;
				if(loc==n) break;
				for(int j=loc+1;j<=n;j++)
				{
					if(mas[j].a==0)
					{
						now=j;
						continue;
					}
					ask[i][2]-=(mas[j].x-ask[i][1]);
					if(ask[i][0]>=mas[j].a&&mas[j].x-ask[i][1]<=ask[i][2]+mas[j].x-ask[i][1])
					{
						ask[i][0]+=mas[j].a;
						mas[j].a=0;
						ask[i][1]=mas[j].x;
						f=1;
						now=j;
					}
					else break;
				}
				if(ask[i][2]<=0) break;
				if(now==n||loc==n) break;
				for(int j=now-1;j>=1;j--)
				{
					if(mas[j].a==0)
					{
						now=j;
						continue;
					}
					ask[i][2]-=(ask[i][1]-mas[j].x);
					if(ask[i][0]>=mas[j].a&&ask[i][1]-mas[j].x<=ask[i][2])
					{
						ask[i][0]+=mas[j].a;
						mas[j].a=0;
						ask[i][1]=mas[j].x;
						f=1;
						now=j;
					}
					else break;
				}
				if(ask[i][2]<=0) break;
				if(now==1) break;
				if(!f) break;
			}
			cout << ask[i][0] << " ";
			for(int i=1;i<=n;i++)
			{
				mas[i].a=mas2[i];
			}
		}
		cout << endl;
	}
	return 0;
} 
