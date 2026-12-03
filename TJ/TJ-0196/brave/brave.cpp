#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
map<int,int> x;
map<int,int> mp;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int n,q;
		cin >> n >> q;
		for(int i=1;i<=n;i++)
		{
			cin >> a[i];
		}
		int w=-1e9,e=1e9;
		for(int i=1;i<=n;i++)
		{
			int p;
			cin >> p;
			x[p]=a[i];
			w=max(w,p);
			e=min(e,p);
		}
		//cout << e << " "<< w<<endl;
		while(q--)
		{
			int b,y,r;
			cin >> b >> y >> r;
			int f=y+1,cnt=b;
			//cout << cnt<<" "<<f<<" "<<x[f]<<endl;
			while(cnt>=x[f]&&r-1>=0)
			{
				if(f>w) break;
				//cout <<q<<" "<<f<<" "<< x[f]<<" "<<mp[f]<<endl;
				r--;
				if(mp[f]==0) cnt+=x[f];
				mp[f]=1;
				f++;
			}
			if(f<=w&&r>0)
			{
				f-=1;
				//cout << x[f]<<endl;
				while(cnt>=x[f]&&r-1>=0)
				{
					if(f<e) break;
				//	cout <<q<<" "<<f<<" "<< x[f]<<" "<<mp[f]<<endl;
					r--;
					if(mp[f]==0) cnt+=x[f];
					mp[f]=1;
					f--;
				}
			}
			cout << cnt<<" ";
			mp.clear();
			//x.clear();
		}
		x.clear();
		cout << endl;
	}
	return 0;
}
