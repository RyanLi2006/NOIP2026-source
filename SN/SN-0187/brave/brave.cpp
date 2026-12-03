//SN-0187 丁婉馨 西安高新第一中学 

//我暴力咋跑了3s 
#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int a;
	int pos;
};
node mon[500005];
bool d[500005];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>mon[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>mon[i].pos;
		}
		for(int i=1;i<=q;i++)
		{
			int b,posb,tim;
			cin>>b>>posb>>tim;
			memset(d,false,sizeof(d));
			bool flag=true;//true:正方向 false:反方向 
			int id;
			if(posb>mon[n].pos)
			{
				cout<<b<<' ';
				continue; 
			}
			for(int j=1;j<=n;j++)
			{
				if(mon[j].pos>=posb)
				{
					id=j;
					break;
				}
			}
			while(true)
			{
				tim-=(abs(mon[id].pos-posb));
				if(tim<0)
				{
					break;
				}
				posb=mon[id].pos;
				if(mon[id].a>b)
				{
					if(flag) 
					{
						flag=false;
						id--;
					}
					else 
					{
						flag=true;
						id++;
					}
				}
				else
				{
					if(!d[id])
					{
						b+=mon[id].a;
						d[id]=true;
					}
					if(flag) 
					{
						id++;
					}
					else 
					{
						id--;
					}
				}
				if(id<1||id>n)
				{
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
