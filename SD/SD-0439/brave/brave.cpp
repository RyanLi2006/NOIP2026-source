#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,T,n,q,a[N],x[N],xb[N],b,y,r,t[N],tt[N];
map<int,int> mp;
int rd()
{
	int x_qwq=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		x_qwq=x_qwq*10+ch-'0'; 
		ch=getchar();
	}
	return x_qwq*f;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	//c=rd();T=rd();
	cin>>c>>T;
	while(T--)
	{
		mp.clear();
		int maxx=-1e9-1,minx=1e9+1;
		//n=rd();q=rd();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			maxx=max(maxx,x[i]);
			minx=min(minx,x[i]);
			mp[x[i]]=a[i];
			xb[x[i]]=i;
		}
		while(q--)
		{
			int fx=1;
			for(int i=1;i<=n;i++)
			{
				t[i]=0;
				tt[i]=0;
			}
			//b=rd();y=rd();r=rd();
			cin>>b>>y>>r;
			if(y>maxx)
			{
				cout<<b<<" ";
				continue;
			}
			while(r--)
			{
				y+=fx;
				//cout<<"&&& "<<r<<" "<<y<<" "<<b<<'\n';
				if((y<minx && fx==-1) || (y>maxx && fx==1))
				{
					break;
				}
				if(mp[y]==0)
				{
					mp.erase(y);
					continue;
				}
				if(t[xb[y]]==1)
				{
					continue;
				}
				if(a[xb[y]]<=b)
				{
					b+=a[xb[y]];
					t[xb[y]]=1;
					tt[xb[y]]=1;
					continue;
				}
				else
				{
					if(tt[xb[y]]==1) break;
					tt[xb[y]]=1;
					fx=-fx;
					continue;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	
	return 0;
}//RP++
/*
//freopen("brave.in","r",stdin);
//freopen("brave.out","w",stdout);
*/
