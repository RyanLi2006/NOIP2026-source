#include<bits/stdc++.h> 
using namespace std;
long long c,t,n,q,def,b,y,r,lb,rb,index,cl,cp,sum[500005];
struct enemy
{
	long long atk;
	long long pos;
} vis[500005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >> vis[i].atk;
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> vis[i].pos;
		}
		if (c <= 9)
		{
			while(q--)
			{
				cin >> b >> y >> r;
				cp=y;
				lb = 0;
				def=0;
				if (vis[n].pos < cp) rb = n+1;
				else
				{
					for (int i = 1;i <= n;i++)
					{
						if (vis[i].pos < cp) lb=i;
						else
						{
							rb = i;
							break;
						}
					}
				}
				index = 1;
				while(def < 2)
				{
					while (index == 1)
					{
						if (rb == n+1 || vis[rb].pos-cp > r)
						{
							def=3;
							break;
						}
						r -= vis[rb].pos-cp;
						cp = vis[rb].pos;
						if (b >= vis[rb].atk)
						{
							b += vis[rb].atk;
							rb++;
							def=0;
						}
						else
						{
							def++;
							index = -1;
						}
					}
					while (index == -1)
					{
						if (lb == 0 || cp-vis[lb].pos > r)
						{
							def=3;
							break;
						}
						r += vis[lb].pos-cp;
						cp = vis[lb].pos;
						if (b >= vis[lb].atk)
						{
							b += vis[lb].atk;
							lb--;
							def=0;
						}
						else
						{
							def++;
							index = 1;
						}
					}
				}
				cout << b << " ";
			}
			cout << "\n";
		} 
		else
		{
			long long thres[200005];
			for (int i = 1;i <= n;i++)
			{
				sum[i] = sum[i-1] + vis[i].atk;
				thres[i] = max(thres[i-1],vis[i].atk-sum[i-1]);
			}
			while(q--)
			{
				long long ans;
				cin >> b >> y >> r;
				lb = 0,rb = n+1;
				while(lb<rb)
				{
					long long mid = (lb+rb)/2;
					if (thres[mid] <= b && vis[mid].pos-y <= r)
					{
						lb = mid;
						ans = mid;
					}
					else rb = mid-1;
				}
				cout << sum[ans] + b << " ";
			}
			cout << "\n";
		}
	}
	return 0;
}
