#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
using pii=pair<int,int>;
const int N = 5e5+10;
int c,t,n,q,st[N];
int b,y,r;
struct node{
	int num,txt;
}a[N];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i].num;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].txt;
		a[i].txt+=1e9;
	}
	while(q--)
	{
		cin>>b>>y>>r;
		y+=1e9;
		int pd=1;
		for(int i=0;i<=499999;i++) st[i]=0;
		while(r>=0)
		{
			r--;
			int L=-1;
			for(int i=1;i<=n;i++)
			{
				if(a[i].txt==y)
				{
					L=i;
					break;
				}
			}
			if(st[L]==1)
			{
				if(pd==1) y++;
				else y--;
				continue;
			}
			if(a[L].num<=b)
			{
				
				st[L]=1;
				b+=a[L].num;
				if(pd==-1) y--;
				else y++;
			}
			else 
			{
				pd=-pd;
				if(pd==1) y++;
				else y--;
			}
		}
		cout<<b<<" ";
	}
	cout<<endl;
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
