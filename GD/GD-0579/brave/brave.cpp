#include<bits/stdc++.h>
using namespace std;
#define int long long //<------------------------
int TTTQQQTTT,T;
int n,q;
int a[500001];
int b[500001];
int sum[500001];
int maxx[500001];
int summ[500001];
int find_r(int w)
{
	int l=1,r=n;
	int ret=0;
	while(l<=r)
	{
		int mid=(l+r+1)/2;
		if(summ[mid]<=w)
		{
			ret=mid;
			l=mid+1;
		}
		else r=mid+1;
	}
	return ret;
}
int find_ans(int r,int x)
{
	int ret=0;
	int l=1;
	while(l<=r)
	{
		int mid=(l+r+1)/2;
		if(maxx[mid]<=x)
		{
			ret=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ret;
}
int findl(int r,int w)
{
	int q=r;
	int ret=0;
	int l=1;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(sum[q]-sum[mid]<=w) 
		{
			ret=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ret;
}
int findr(int l,int w)
{
	int q=l;
	int ret=0;
	int r=n;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(sum[q]-summ[mid]<=w) 
		{
			ret=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ret;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>TTTQQQTTT>>T;
	if(TTTQQQTTT==15||TTTQQQTTT==16||TTTQQQTTT==17)
	{
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>b[i];
			sum[0]=0;
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
			maxx[0]=-1e18;
			summ[0]=0;
			for(int i=1;i<=n;i++) summ[i]=summ[i-1]+b[i]-b[i-1];
			summ[1]=0;
			for(int i=1;i<=n;i++)
			{
				maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
			}
			while(q--)
			{
				int x,y,w; cin>>x>>y>>w;
				w-=b[1]-y;
				//cout<<"qqq "<<w<<" "<<y<<" "<<a[1]<<endl;
				if(w==0)
				{
					if(a[1]<=x) cout<<a[1]+x;
					else cout<<x;
					cout<<" "; continue;
				}
				if(w<0)
				{
					cout<<x<<" ";
					continue;
				}
				/*int r=upper_bound(summ+1,summ+1+n,w)-(summ+1);
				int qq=upper_bound(maxx+1,maxx+1+r,x)-(maxx+1);
				cout<<sum[qq]+b[x]<<" ";*/
				int r=find_r(w);
				//cout<<"Qqq "<<r<<" "<<n<<endl;
				int ans=find_ans(r,x);
				cout<<sum[ans]+x<<" ";
			}
			cout<<'\n';
		}
		return 0;
	}
	if(TTTQQQTTT==10||TTTQQQTTT==11||TTTQQQTTT==12)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		sum[1]=0;
		for(int i=2;i<=n;i++) sum[i]=sum[i-1]+b[i]-b[i-1];
		for(int i=n-1;i>=1;i--) summ[i]=sum[i+1]+b[i+1]-b[i];
		maxx[0]=0;
		for(int i=1;i<=n;i++) maxx[i]=maxx[i-1]+a[i];
		while(q--)
		{
			int x,y,w; cin>>x>>y>>w;
			if(y>b[n])
			{
				cout<<x<<" "; continue;
			}
			int q=lower_bound(b+1,b+1+n,y)-(b+1);
			int l=q,r=q+1;
			w-=(b[r]-y);
			bool flag=0;
			bool flagg=0;
			//cout<<"Qqqqqq "<<r<<" "<<w<<endl;
			while(w>=0)
			{
				int xx=r;
				if(flag) xx=l;
				if(xx>n||xx<1) break;
				if(x>=30)
				{
					if(flag)
					{
						int q=findl(l,w);
						x+=maxx[l]-maxx[q-1];
					}
					else
					{
						int q=findr(r,w);
						x+=maxx[q]-maxx[r-1];
					}
					break;
				}
				if(x>=a[xx])
				{
					flagg=0;
					if(flag==0)
					{
						r++;
						w-=b[r]-b[r-1];
						x+=a[xx];
					}
					else
					{
						l--;
						w-=(b[l+1]-b[l]);
						x+=a[xx];
					}
				}
				else
				{
					if(flagg) break;
					flagg=1;
					w-=(b[r]-b[l]);
					flag^=1;
				}
			}
			cout<<x<<" ";
		}
		cout<<'\n';
	}
	/*if(TTTQQQTTT==1||TTTQQQTTT==2||TTTQQQTTT==4||TTTQQQTTT==5||TTTQQQTTT==6)
	{*/
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>b[i];
			while(q--)
			{
				int x,y,w; cin>>x>>y>>w;
				if(y>b[n])
				{
					cout<<x<<" "; continue;
				}
				int q=lower_bound(b+1,b+1+n,y)-(b+1);
				int l=q,r=q+1;
				w-=(b[r]-y);
				bool flag=0;
				bool flagg=0;
				//cout<<"Qqqqqq "<<r<<" "<<w<<endl;
				while(w>=0)
				{
					int xx=r;
					if(flag) xx=l;
					if(xx>n||xx<1) break;
					if(x>=a[xx])
					{
						flagg=0;
						if(flag==0)
						{
							r++;
							w-=b[r]-b[r-1];
							x+=a[xx];
						}
						else
						{
							l--;
							w-=(b[l+1]-b[l]);
							x+=a[xx];
						}
					}
					else
					{
						if(flagg) break;
						flagg=1;
						w-=(b[r]-b[l]);
						flag^=1;
					}
				}
				cout<<x<<" ";
			}
			cout<<'\n';
		}
		/*return 0;
	}*/
	return 0;
}
/*

1 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1

1 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

15 1
5 5
1 2 3 4 5
1 2 3 4 5
0 -5 1000
1 -5 1000
2 -5 0
3 1 55
0 1 1000

*/
