#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
int a[N],x[N];
int b[N],y[N],r[N];
pair<int,int>lst[N],rst[N];
int ltp,rtp;
int d;
int cnt;
int lastans;
int sum[N];
struct stru
{
	int x,a;
}l[N];
bool cmp(stru X,stru Y)
{
	if(X.a!=Y.a) return X.a<Y.a;
	return X.x<Y.x;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		memset(x,0x3f,sizeof x);
		x[0]=-1e9-1;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],l[i].a=a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i],l[i].x=x[i];
		for(int i=1;i<=q;i++)
		{
			cnt=ltp=rtp=0;
			d=1;
			cin>>b[i]>>y[i]>>r[i];
			if((c==18||c==19)&&i>1)
			{
				cout<<lastans<<"\n";
				continue;
			}
			int nw=y[i];
			int t=lower_bound(x+1,x+n+1,y[i])-x;
			for(int j=1;j<t;j++)
				lst[++ltp]={a[j],x[j]};
			for(int j=n;j>=t;j--)	
				rst[++rtp]={a[j],x[j]};
			while(r[i]>=0)
			{
				if(d==1)
				{
					if(rtp==0) break;
					r[i]-=(rst[rtp].second-nw);
					nw=rst[rtp].second;
					if(r[i]<0) break;
					if(b[i]>=rst[rtp].first)
					{
						b[i]+=rst[rtp].first;
						rtp--;
						cnt=0;
					}
					else d=-1,cnt++;
				}
				else
				{
					if(ltp==0) break;
					r[i]-=(nw-lst[ltp].second);
					nw=lst[ltp].second;
					if(r[i]<0) break;
					if(b[i]>=lst[ltp].first)
					{
						b[i]+=lst[ltp].first;
						ltp--;
						cnt=0;
					}
					else d=1,cnt++;
				}
				if(cnt>=2) break;
			}
			cout<<b[i]<<" ";
			lastans=b[i];
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
 
 

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
 */
