#include<bits/stdc++.h>
using namespace std;
#define mp make_pair
#define pb emplace_back
#define inf 0x3f3f3f3f
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
#define rev(v) reverse(ALL(v))
using ll=long long;
using i128=__int128_t;
using pii=pair<int,int>;
using db=double;
int n,q;
ll a[500500];
ll x[500500];
ll p[500500];
vector<int> idl[500500],idr[500500];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=1;i<=n;i++) p[i]=p[i-1]+a[i];
	vector<int> vec={0};
	idr[n].clear();
	x[0]=-1ll*inf*inf;
	x[n+1]=1ll*inf*inf;
	for(int i=1;i<=n;i++)
	{
		while(sz(vec)>1&&a[i]+p[i]>=a[vec.back()]+p[vec.back()]) vec.pop_back();
		vec.pb(i);
		idl[i]=vec;
	}
	vec={n+1};
	for(int i=n;i>=1;i--)
	{
		while(sz(vec)>1&&a[i]-p[i-1]>=a[vec.back()]-p[vec.back()-1]) vec.pop_back();
		vec.pb(i);
		idr[i-1]=vec;
	}
	for(int i=0;i<=n;i++)
	{
		rev(idl[i]);
		rev(idr[i]);
	}
	while(q--)
	{
		#define st (b+(::p[rgr])-(::p[rgl-1]))
		ll b,y,r;
		cin>>b>>y>>r;
		int p=lower_bound(x+1,x+n+1,y)-x-1;
		int pl=0,pr=0;
		int sl=sz(idl[p]);
		int sr=sz(idr[p]);
		int dir=0;
		int rgl=p+1;
		int rgr=p;
		int over=0;
		int nmove=0;
		while(!over&&nmove<3)
			if(!dir)
			{
				while(pr!=sr)
				{
					int nid=idr[p][pr];
					if(x[nid]-y>r)
					{
						int lv=rgr,rv=nid;
						while(lv<rv)
						{
							int mid=(lv+rv+1)/2;
							if(x[mid]-y<=r)
								lv=mid;
							else
								rv=mid-1;
						}
						rgr=lv;
						over=1;
						break;
					}
					else
					{
						r-=(x[nid]-y);
						y=x[nid];
						rgr=nid-1;
						if(st>=a[nid])
						{
							rgr=nid;
							pr++;
							nmove=0;
							continue;
						}
						dir=1;
						nmove++;
						break;
					}
				}
				if(pr==sr) break;
			}
			else
			{
				while(pl!=sl)
				{
					int nid=idl[p][pl];
					if(y-x[nid]>r)
					{
						int lv=nid,rv=rgl;
						while(lv<rv)
						{
							int mid=(lv+rv)/2;
							if(y-x[mid]<=r)
								rv=mid;
							else
								lv=mid+1;
						}
						rgl=lv;
						over=1;
						break;
					}
					else
					{
						r-=(y-x[nid]);
						y=x[nid];
						rgl=nid+1;
						if(st>=a[nid])
						{
							rgl=nid;
							pl++;
							nmove=0;
							continue;
						}
						dir=0;
						nmove++;
						break;
					}
				}
				if(pl==sl) break;
			}
		cout<<st<<' ';
		#undef st
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}