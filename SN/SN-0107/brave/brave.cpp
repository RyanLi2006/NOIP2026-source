//SN-0107 jingshihan shidafuzhong
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e5+10;
int c,t;
int n,q;
ll a[N],x[N];
ll b,y,banb;
ll minstrong,maxx,minx;
ull r;
int alive[N];//bianhao
set<int> s;
map<ll,int> num;
void init()
{
	maxx=-1e9-10;minx=1e9+10;minstrong=1e9+10;
	s.clear();
	num.clear();
	memset(alive,0,sizeof(alive));
	banb=0;
}
bool ka(ll now,ll strong)
{
	auto net=s.upper_bound(now),frot=s.lower_bound(now);
	frot--;
	if(a[num[*net]]>strong && a[num[*frot]]>strong) return true;
}
void solve()
{
	int fx=1;//0->l 1->r;
	ll time=0,now=y,strong=b,nett,cnt=0;
	if(strong<minstrong || now>maxx || time>r)
	{
		cout<<strong<<" ";
		return;
	}
	while(time<=r && cnt<n)
	{
		if(ka(now,strong))
		{
			cout<<strong<<" ";
			return;
		}
		if(fx)//r
		{
			auto net=s.upper_bound(now);
			if(net==s.end() || *net==1e9+10)
			{
				cout<<strong<<" ";
				return;
			}
			while(alive[num[*net]]==banb)
			{
				net++;
				if(net==s.end() || *net==1e9+10)
				{
					cout<<strong<<" ";
					return;
				}
			}
			nett=*net;
		}
		else
		{
			auto net=s.lower_bound(now);
			if(net==s.begin() || *net==-1e9-10)
			{
				cout<<strong<<" ";
				return;
			}
			net--;
			if(net==s.begin() || *net==-1e9-10)
			{
				cout<<strong<<" ";
				return;
			}
			while(alive[num[*net]]==banb)
			{
				net--;
				if(net==s.begin() || *net==-1e9-10)
				{
					cout<<strong<<" ";
					return;
				}
			}
			nett=*net;
		}
		time+=max(nett,now)-min(nett,now);
		now=nett;
		if(time>r || strong<minstrong || (now>maxx && fx) || (now<minx && !fx) || cnt>=n)//
		{
			cout<<strong<<" ";
			return;
		}
		if(strong>=a[num[nett]])
		{
			cnt++;
			strong+=a[num[nett]];
			alive[num[nett]]=banb;
		}
		else
		{
			fx=fx^1;
		}
	}
	cout<<strong<<" ";
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
	while(t--)
	{
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			minstrong=min(minstrong,a[i]);
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
			maxx=max(maxx,x[i]); minx=min(minx,x[i]);
			num[x[i]]=i;
			s.insert(x[i]);
		}
		s.insert(1e9+10); s.insert(-1e9-10);
		num[1e9+10]=num[-1e9-10]=n+1;;
		a[n+1]=1e9+10;
		while(q--)
		{
			cin>>b>>y>>r;
			banb++;
			solve();
		}
		cout<<"\n";
	}
	return 0;
}
