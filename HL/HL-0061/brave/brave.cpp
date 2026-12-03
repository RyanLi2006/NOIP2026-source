#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e5 + 10;
const int maxq = 6e5 + 10;
struct devil
{
	int d,pos;	
} a[maxn];
struct cha
{
	int sd,st,tim;
} b[maxq];
int c,T,n,q;
int get_pos(int now) //return left devil id
{
	int l = 0,r = n+1,ans = 0;
	while(l <= r)
	{
		int mid = (l + r) >> 1;
		if(a[mid].pos < now)
		{
			l = mid + 1;
			ans = mid;
		} 
		else r = mid - 1;
	}
	return ans;
}
int posqzh[maxn],damqzh[maxn];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T;
	while(T--)
	{
		memset(b,0,sizeof(b));
		memset(a,0,sizeof(a));
		cin >> n >> q;
		for(int i = 1;i <= n;i++) 
		{
			cin >> a[i].d;
			damqzh[i] = damqzh[i-1] + a[i].d;
		}
		for(int i = 1;i <= n;i++) 
		{
			cin >> a[i].pos; 
			posqzh[i] = posqzh[i-1] + (a[i].pos - a[i-1].pos);
			posqzh[1] = 0;
		}
		for(int i = 1;i <= q;i++)
			cin >> b[i].sd >> b[i].st >> b[i].tim;
		if(c >= 15 && c <= 17)
		{
			for(int nowc = 1;nowc <= q;nowc++)
			{
				int stt = b[nowc].tim - (a[1].pos - b[nowc].st);
				int natk = b[nowc].sd,now = 1;
				if(stt < 0) 
				{
					cout << natk << " ";
					continue;
				}
				int l = 0,r = n,ans = 0;
				while(l <= r)
				{
					int mid = (l + r) >> 1;
					if(posqzh[mid] <= stt)
					{
						l = mid + 1;
						ans = mid;
					}
					else r = mid - 1;
				}
				cout << natk + damqzh[ans] << " ";
			}
			cout << endl;
		}
		else
		{
			for(int nowc = 1;nowc <= q;nowc++)
			{
				int nl = get_pos(b[nowc].st);
				int nr = nl + 1;
				int nowtim = b[nowc].tim,fx = 1;
				int natk = b[nowc].sd,npos = b[nowc].st;
				bool ctloop = 1;
				while(nowtim >= 0)
				{
	//				cout << nowtim << endl;
					if(!ctloop) break;
					if(a[nl].d > natk && a[nr].d > natk && nl >= 1 && nl <= n && nr >= 1 && nr <= n) break;
					if(fx == 1)
					{
						int nowdis = a[nr].pos - npos; 
						if(nowtim < nowdis)
						{
							ctloop = 0;
							break;
						}
						if(!ctloop) break;
						npos = a[nr].pos;
						if(natk >= a[nr].d)
						{
							natk += a[nr].d;
							nr++;
						}
						else fx = -1;
						nowtim -= nowdis; 
						if(nr > n && npos >= a[nr-1].pos && fx == 1) ctloop = 0;
					}
					else if(fx == -1)
					{
						int nowdis = npos - a[nl].pos;
						if(nowtim < nowdis)
						{
							ctloop = 0;
							break;
						}
						if(!ctloop) break;
						npos = a[nl].pos;
						if(natk >= a[nl].d)
						{
							natk += a[nl].d;
							nl--;
						}
						else fx = 1;
						nowtim -= nowdis;
						if(nl < 1 && npos <= a[nl+1].pos && fx == -1) ctloop = 0;
					}
				}
				if(nowc != q) cout << natk << " ";
				else cout << natk;
			}
			cout << "\n";
		}
	}
	return 0;
}

