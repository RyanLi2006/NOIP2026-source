#include<bits/stdc++.h>
#define ll long long
#define Aha cerr<<"hahahaha"<<'\n';
#define Sparkle int main()
#define Sparkie return 0;
#define pb push_back
#define Lv(x) cerr<<#x<<"="<<x<<'\n';
#define endl '\n'
using namespace std;
const int maxn=100005;
const int mod=1000000007;
struct Line
{
	ll x,akt;
	bool typ;//0=x,1=y
	bool killed=0;//0=live 1=dead (x)
	ll bh;//typ==1 bh=i(1~q)
	ll ans=0,r;
}line[1000005];
ll n,q,m,a[maxn],b[maxn],y[maxn],r[maxn];
ll num[maxn];
bool cmpdis(Line x,Line y)
{
	return x.x<y.x;
}
inline void play(ll start)
{
	bool turn=1;//1->+1,0->-1
	ll kill=0;//kill how many
	ll via=-1;//when turn around,xiu!
	ll time=line[start].r,aktnow=line[start].akt;
	ll now=start;
	for(int i=1;i<=n+q;i++)
	{
		line[i].killed=0;
	}
	while(1<=now && now<=n+q && time>=0)
	{
		if(time<0)
			break;
		if(kill==n)
			break;
		if(line[now].typ==1)
		{
			if(turn)
			{
				now++;
				if(now<=n+q)
				{
					time-=abs(line[now].x-line[now-1].x);
				}
			}
			else
			{
				now--;
				if(now>=1)
				{
					time-=abs(line[now+1].x-line[now].x);
				}
			}
		}
		else
		{
			if(line[now].killed)//dead
			{
				if(turn)
				{
					now++;
					if(now<=n+q)
					{
						time-=abs(line[now].x-line[now-1].x);
					}
				}
				else
				{
					now--;
					if(now>=1)
					{
						time-=abs(line[now+1].x-line[now].x);
					}
				}
				continue;
			}
			//live
			//fight
			if(aktnow>=line[now].akt)//win
			{
				line[now].killed=1;
				aktnow+=line[now].akt;
				kill++;
				if(turn)
				{
					now++;
					if(now<=n+q)
					{
						time-=abs(line[now].x-line[now-1].x);
					}
				}
				else
				{
					now--;
					if(now>=1)
					{
						time-=abs(line[now+1].x-line[now].x);
					}
				}
				continue;
			}
			else//lose
			{
				//turn around
				if(via!=-1)
				{
					//xiu!
					time-=(abs(line[now].x-line[via].x));
					swap(now,via);
					turn=!turn;
					continue;
				}
				else
				{
					turn=!turn;
					via=now;
					if(turn)
					{
						now++;
						if(now<=n+q)
						{
							time-=abs(line[now].x-line[now-1].x);
						}
					}
					else
					{
						now--;
						if(now>=1)
						{
							time-=abs(line[now+1].x-line[now].x);
						}
					}
					continue;
				}
			}
		}
	}
	line[start].ans=aktnow;
}
bool cmpbh(Line x,Line y)
{
	return x.bh<y.bh;
}
inline void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>line[i].akt;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>line[i].x;
		line[i].typ=0;
		line[i].killed=0;
		line[i].bh=INT_MAX;
	}
	for(int i=1;i<=q;i++)
	{
		cin>>b[i]>>y[i]>>r[i];
		line[n+i].x=y[i];
		line[n+i].akt=b[i];
		line[n+i].typ=1;
		line[n+i].bh=i;
		// line[n+i].ans=b[i];
		line[n+i].r=r[i];
	}
	sort(line+1,line+n+q+1,cmpdis);
	for(int i=1;i<=n+q;i++)
	{
		if(line[i].typ==1)
		{
			play(i);
		}
	}
	sort(line+1,line+n+q+1,cmpbh);
	for(int i=1;i<=q;i++)
	{
		cout<<line[i].ans<<" ";
	}
	cout<<endl;
}

Sparkle
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_--)
	{
		solve();
	}
	Sparkie
}
//不确定多少分 
