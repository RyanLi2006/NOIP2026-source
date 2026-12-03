#include <bits/stdc++.h>
using namespace std;
pair<long long,long long> go[500005];
int book[500005];
int main()
{
	ios::sync_with_stdio(false);
    cin.tie(NULL);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,color=0;
	cin >> c >> t;
	for(int kkk=1;kkk<=t;kkk++)
	{
		int n,qq;
		cin >> n >> qq;
		for(int i=1;i<=n;i++)
		{
			cin >> go[i].second;
		}
		for(int i=1;i<=n;i++)
		{
			cin >> go[i].first;
		}
		for(int i=1;i<=qq;i++)
		{
			long long b,y,r,fx=1,x,f=0;
			cin >> b >> y >> r;
			if(y>go[n].first)
			{
				cout << b << " ";
				continue;
			}
			int ll=1,rr=n;
			while(ll<rr)
			{
				int mid=(ll+rr)/2;
				if(go[mid].first>y)
					rr=mid;
				else
					ll=mid+1;
			}
			r-=go[ll].first-y;
			if(r<0ll)
			{
				cout << b << " ";
				continue;
			}
			x=ll;
			color++;
			while(r>=0ll)
			{
				if(b>=go[x].second)
				{
					b+=go[x].second;
					if(fx==1ll)
					{
						int kk=x;
						while(book[kk+1ll]==color && kk+1ll<=n)
							kk++;
						if(kk>=n) break;
						r-=go[kk+1ll].first-go[x].first;
						book[x]=color;
						x=kk+1ll;
						if(r<0ll) break;
					}
					else if(fx==0ll)
					{
						int kk=x;
						while(book[kk-1ll]==color && kk-1ll>=1ll)
							kk--;
						if(kk<=1ll) break;
						r-=go[x].first-go[kk-1ll].first;
						book[x]=color;
						x=kk-1ll;
						if(r<0ll) break;
					}
					f=0ll;
				}
				else
				{
					if(f==1ll)
						break;
					if(fx==1ll) fx=0ll;
					else if(fx==0ll) fx=1ll;
					f=1ll;
					if(fx==1ll)
					{
						int kk=x;
						while(book[kk+1ll]==color && kk+1ll<=n)
							kk++;
						if(kk>=n) break;
						r-=go[kk+1ll].first-go[x].first;
						x=kk+1ll;
						if(r<0ll) break;
					}
					else if(fx==0ll)
					{
						int kk=x;
						while(book[kk-1ll]==color && kk-1ll>=1ll)
							kk--;
						if(kk<=1ll) break;
						r-=go[x].first-go[kk-1ll].first;
						x=kk-1ll;
						if(r<0ll) break;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
