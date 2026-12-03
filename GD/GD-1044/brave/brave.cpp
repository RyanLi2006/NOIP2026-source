#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],lg[500005],st1[500005][22],st2[500005][22],pre[500005];
void make_st()
{
	lg[0] = -1;
	for(int i = 1; i <= n; i++) lg[i] = lg[i/2] + 1;
	int sum = 0;
	for(int i = 1; i <= n; i++)
	{
		st1[i][0] = a[i] - sum;
		sum += a[i];
	}
	sum = 0;
	for(int i = n; i >= 1; i--)
	{
		st2[i][0] = a[i] - sum;
		sum += a[i];
	}
	for(int j = 1; j <= lg[n]; j++)
	{
		for(int i = 1; i + (1 << j) -1 <= n; i++)
		{
			st1[i][j] = max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
			st2[i][j] = max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
		}
	}
}
int query1(int l,int r)
{
	int k = lg[r-l+1];
	return max(st1[l][k],st1[r-(1<<k)+1][k]);
}
int query2(int l,int r)
{
	int k = lg[r-l+1];
	return max(st2[l][k],st2[r-(1<<k)+1][k]);
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 1; i <= n; i++) pre[i] = pre[i-1] + a[i];
		make_st();
		while(q--)
		{
			int v,pos,t;
			cin >> v >> pos >> t;
			bool flag = true;
			int st = lower_bound(x + 1,x + n + 1,pos) - x - 1;
			int ed = st + 1;
			while(t > 0)
			{
//				cout << pos << " " << v << " " << t << endl;
				if(flag)
				{
					int l = ed,r = n;
					while(l <= r)
					{
						int mid = (l+r)/2;
						if(query1(ed,mid) <= v-pre[ed-1] && x[mid] - pos <= t) l = mid + 1;
						else r = mid-1;
					}
					t -= x[r+1] - pos;
					pos = x[r+1];
					v += pre[r] - pre[ed-1];
					ed = r + 1;
					flag = false;
					if(r == n) break;
				}
				else
				{
					int l = 1,r = st;
					while(l <= r)
					{
						int mid = (l+r)/2;
						if(query2(mid,st) <= v-(pre[n]-pre[st]) && pos - x[mid] <= t) r = mid - 1;
						else l = mid+1;
					}
					if(l == st+1) break;
					t -= pos - x[l-1];
					pos = x[l-1];
					v += pre[st] - pre[l-1];
					st = l-1;
					flag = true;
					if(l == 1) break;
				}
			}
			cout << v << " ";
		}
		cout << '\n';
	}
	return 0;
}
