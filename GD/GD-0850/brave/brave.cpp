#include <bits/stdc++.h>
using namespace std;
#define pr pair<int, long long>
#define fr .first
#define se .second
int c, t;
int n, q; 
long long b, y, r;
pr mt[100005];

int upb(int pl) 
{
	int l = 1, r = n, mid, ans = -1;
	while(l <= r)
	{
		mid = (l + r) / 2;
		if(mt[mid] fr >= pl)
		{
			ans = mid;
			r = mid - 1;
		}
		else l = mid + 1;
	} 
	return ans;
}

long long ndt(int st, int ed)
{
	if(st < ed) swap(st, ed);
	return mt[st] fr - mt[ed] fr;
}

bool att(int i)
{
	if(b >= mt[i] se) b += mt[i] se;
	else return 1;
	return 0;
}

long long gogogo()
{
	int now = upb(y);
	if(now == -1) return b;
	int tag = now - 1;
	bool face = 1, fl = 0;
	r -= mt[now] fr - y;
	while(r >= 0)
	{
		if(now > n && face) break;
		if(now < 1 && !face) break;
		if(att(now))
		{
			if(fl) break;
			face = !face;
			fl = 1;
			r -= ndt(now, tag);
			swap(now, tag);
		}
		else
		{
			fl = 0;
			int nxt = now + (face ? 1 : - 1);
			r -= ndt(now, nxt);
			now = nxt;
		}
	}
	return b;
}

void slove()
{
	cin >> n >> q;
	for(int i = 1;i <= n;i++) cin >> mt[i] se;
	for(int i = 1;i <= n;i++) cin >> mt[i] fr;
	sort(mt + 1, mt + n + 1);
	while(q--)
	{
		cin >> b >> y >> r;
		cout << gogogo() << " ";
	}
	cout << "\n";
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--) slove();
	return 0;
}
