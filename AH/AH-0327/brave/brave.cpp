#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int ID,T;
int n,m;
int a[500010]={0};//武力
ll x[500010]={0};//下标
int qz[500010]={0};
struct node{
	int i,x;//下标，min武力；
};
node h[500010][40],q[500010][40];
int b,y;//初始，武力；
ll r;//时长
int fr,to;
int cnt,cf,ct;
int find(int y)
{
	int l=1,r=n+1,mid,ans;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid]<y)
		{
			l=mid+1;
		}
		else
		{
			r=mid-1;
			ans=mid;
		}
	}
	return ans;
}
int main()
{
	std::ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ID>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			qz[i]=qz[i-1]+a[i];
		}
		qz[n+1]=qz[n];
		x[n+1]=10000000000000000;
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		for(int i=0;i<=35;i++)
		{
			h[n+1][i]=q[0][i]={0,0};
		}
		for(int i=n;i>=1;i--)
		{
			h[i][0]=h[i][1]={i,a[i]};
			for(int j=1,k=1;j<=30;j++)
			{
				if(h[i+1][j].x>a[i]*2)
				{
					h[i][++k]={h[i+1][j].i,h[i+1][j].x-a[i]};
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
			q[i][0]=q[i][1]={i,a[i]};
			for(int j=1,k=1;j<=30;j++)
			{
				if(q[i-1][j].x>a[i]*2)
				{
					q[i][++k]={q[i-1][j].i,q[i-1][j].x-a[i]};
				}
			}
		}
		for(int i=1;i<=m;i++)
		{
			cin>>y>>b>>r;//武力，初始下标，时长；
			int js=y;
			if(b>x[n])
			{
				cout<<y<<" ";
				continue;
			}
			fr=to=find(b);
			fr--;
			if((x[to]-b>r)||(a[to]>y&&x[to]*2-b-x[fr]>r)||(a[to]>y&&a[fr]>y))
			{
				cout<<y<<" ";
				continue;
			}
			int now=b;
			bool op=1;
			while(r>=0)
			{
				if(op==1){
					r-=x[to]-now;
					if(r<0)
					{
						break;
					}
					now=x[to];
					int j=0;
					while(h[to][j+1].x!=0&&r>=x[h[to][j+1].i]-x[to]&&y>=h[to][j+1].x)
					{
						j++;
					}
					if(y<h[to][j+1].x)
					{
						to=h[to][j+1].i-1;
						now=x[h[to][j+1].i];
						op=0;
					}
					else
					{
						to=find(now+r);
						y=js+qz[to]-qz[fr];
						break;
					}
					y=js+qz[to]-qz[fr];
				}
				else
				{
					r-=now-x[fr];
					if(r<0)
					{
						break;
					}
					now=x[fr];
					int j=0;
					while(q[fr][j+1].x!=0&&r>=x[fr]-x[q[fr][j+1].i]&&y>=q[fr][j+1].x)
					{
						j++;
					}
					if(y<q[fr][j+1].x)
					{
						fr=q[fr][j].i;
						now=x[q[fr][j].i];
						op=1;
					}
					else
					{
						fr=find(now-r)-1;
						y=js+qz[to]-qz[fr];
						break;
					}
					y=js+qz[to]-qz[fr];
				}
				if(cf!=fr||ct!=to)
				{
					cf=fr,ct=to;
				}
				else
				{
					cnt++;
				}
				if(cnt==3)
				{
					break;
				}
			}
			cout<<y<<" ";
		}
		cout<<endl;
	}
	return 0;
}
