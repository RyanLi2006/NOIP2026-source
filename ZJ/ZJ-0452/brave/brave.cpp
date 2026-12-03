#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define F(a) for(int i=1;i<=a;i++)
#define Fi(i,a,b) for(int i=a;i<=b;i++)
#define Clear(a,b) memset(a,b,sizeof a)
using namespace std;

const int N=5e5+10;

int c;
int n,q;
ll a[N],x[N];
int Next[N][2];

bool check(int nw)
{
	if(nw<0||nw>n) return false;
	return true;
}

void solve()
{
	cin>>n>>q;
	F(n) cin>>a[i];
	F(n) cin>>x[i];
	while(q--)
	{
		Fi(i,0,n) Next[i][0]=i-1,Next[i][1]=i+1;
		ll b,y,r;
		cin>>b>>y>>r;
		int c=1,now=upper_bound(x+1,x+n+1,y)-(x+1);
		bool jz[2]={true,true};
		int njz=0;
		bool first=true;
		while(r>0&&(jz[0]||jz[1]))
		{
			int nt=Next[now][c];
			if(check(nt))
			{
				if(first) r-=abs(x[nt]-y),first=false;
				else r-=abs(x[nt]-x[now]);
				if(r>=0)
				{
					if(b>=a[nt])
					{
						if(c) b+=a[nt];
						else b+=a[now];
						njz=0,jz[0]=true,jz[1]=true;
						Next[now][c]=Next[nt][c],Next[Next[nt][c]][c^1]=now;
						now=nt;
					}
					else
					{
						c^=1,jz[njz++]=false;
						if(njz==2) break;
					} 
				}
			}
			else break;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}

int main()
{
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
