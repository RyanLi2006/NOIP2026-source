#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
int C, T;
int n, q;
int bj, yj, rj;
pair<int, int> mos[N];
int sum[N], need[N];
int sneed[N];
void solveC()
{
	//cout << "CCCCCCCCCCCCCCCCCCCCCCCCC\n";
	//for(int i = 1;i <= n;i++)cout << sneed[i] << " \n"[i == n];
	
	int ans = 0, mid, l = 1,r=n;
	while(l <= r)
	{
		//cout << l << "***" << r << endl;
		mid = (l+r)/2;
		if(mos[mid].second-yj <= rj && bj >= sneed[mid])
			l = mid+1,ans = mid;
		else
			r = mid-1;
	}
	//cout << "****************" << ans << endl;
	cout << bj+sum[ans] << " ";
}

void solve()
{
	cin >> n >> q;
	
	
	
	//vector<pair<int, int>> mos(n+5);
	for(int i = 1;i <= n;i++)cin >> mos[i].first;
	for(int i = 1;i <= n;i++)cin >> mos[i].second;
	//C
	for(int i = 1;i <= n;i++)sum[i] = sum[i-1]+mos[i].first;
	for(int i = 1;i <= n;i++)need[i] = mos[i].first-sum[i-1];
	for(int i = 1;i <= n;i++)sneed[i] = max(sneed[i-1], need[i]);
	//for(int i = 1;i <= n;i++)cout << "(" << mos[i].first << " " << mos[i].second << endl;
	while(q--)
	{
		cin >> bj >> yj >> rj;
		if((15<=C&&C<=17) || yj < mos[1].second){solveC();continue;}
		//auto mos = Mos;
		int dis = 1;
		stack<pair<int, int>> s[2];
		for(int i = 1;i <= n && mos[i].second < yj;i++)s[0].push(mos[i]);
		for(int i = n;i >= 1 && mos[i].second > yj;i--)s[1].push(mos[i]);
		
		while(rj)
		{
			if(!s[0].empty() && !s[1].empty() && bj < s[0].top().first && bj < s[1].top().first)break;
			//cout << time << "*******" << yj << endl;
			if(s[dis].empty())break;
			rj -= abs(s[dis].top().second-yj);
			yj = s[dis].top().second;
			if(rj < 0)break;
			if(s[dis].top().first <= bj)
			{
				bj += s[dis].top().first;
				s[dis].pop();
			}
			else
			{
				dis ^= 1;
			}
		}
		cout << bj << " ";
	}
	cout << "\n";
	
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while(T--)
	{
		solve();
	}
	return 0;
}
