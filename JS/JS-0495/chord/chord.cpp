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
using ll=long long;
using i128=__int128_t;
using pii=pair<int,int>;
using db=double;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		ll a,b;
		cin>>a>>b;
		ll ans=a/__gcd(a,b)*b;
		ll d=abs(a-b);
		if(d)
		{
			auto upd=[&](ll x)
			{
				ll rem=(x-a%x)%x;
				ans=min(ans,(a+rem)/x*(b+rem));
			};
			for(int i=1;i*i<=d;i++)
				if(d%i==0)
				{
					upd(i);
					upd(d/i);
				}
		}
		cout<<ans<<'\n';
	}
	return 0;
}