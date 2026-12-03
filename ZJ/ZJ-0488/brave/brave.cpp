#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define int ll
int a[500010],x[500010];
unordered_map<int,int>mp,mmp;
map<pair<pair<ll,ll>,ll>,bool>mao;
set<int>s1,s11,s0,s00;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int tid,t;
	cin>>tid>>t;
	while(t--)
	{
		mmp.clear(),s11.clear(),s00.clear();
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],s11.insert(x[i]),s00.insert(-x[i]),mmp[x[i]]=a[i];
		while(q--)
		{
			mp=mmp,s1=s11,s0=s00,mao.clear();
			ll ans,y,r;
			cin>>ans>>y>>r;
			int w=1;
			while(r>=0)
			{
				if(w)
				{
					int xx=0;
					for(auto i:s0)
					{
						xx=-i;
						break;
					}
					if(y>=xx) break;
					int ny=*upper_bound(s1.begin(),s1.end(),y);
//					cout<<ny<<endl;
					if(r<ny-y) break;
					r-=ny-y,y=ny;
					if(ans>=mp[y]) ans+=mp[y],mp.erase(y),s1.erase(y),s0.erase(-y);
					else w=1-w;
					if(!r) break;
				}
				else
				{
					int xx=0;
					for(auto i:s1)
					{
						xx=i;
						break;
					}
					if(y<=xx) break;
					int ny=-*upper_bound(s0.begin(),s0.end(),-y);
//					cout<<ny<<endl;
					if(r<y-ny) break;
					r-=y-ny,y=ny;
					if(ans>=mp[y]) ans+=mp[y],mp.erase(y),s1.erase(y),s0.erase(-y);
					else w=1-w;
					if(!r) break;
				}
				if(mao[{{ans,y},w}]) break;
				mao[{{ans,y},w}]=1;
			}
//			while(r--)
//			{
//				y+=w;
//				if(mp.find(y)!=mp.end())
//				{
//					if(ans>=mp[y]) ans+=mp[y],mp.erase(y);
//					else w=-w;
//				}
//			}
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
