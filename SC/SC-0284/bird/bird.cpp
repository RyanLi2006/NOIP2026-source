#include<bits/stdc++.h>

#define int long long

using namespace std;

constexpr int mod = (1e9 + 7);

array<int , 8> pos , cur , col;

int n = 0 , p = 0 , ans = 0;

map<int , bool> Map;

vector<pair<int , int> > vec;

array<int , 8> per;

int quick_pow(int x , int y , int mod)
{
	int res = 1;
	
	while(y)
	{
		if(y & 1)
		{
			res = (res * x) % mod;
		}
		x = (x * x) % mod;
		y >>= 1;
	}	
	
	return res;
}

int calc()
{
	int hash = 0;
	
	for(int i = 1;i <= n;++ i) col[i] = 0;
	for(int i = 1;i <= n;++ i)
	{
		hash = hash * 15 + cur[i];
	}
	
	if(Map[hash]) return 0;
	Map[hash] = 1;
	
	vec.clear();
	
	int res = 0 , flag = 0;
	for(int i = 1;i <= n;++ i)
	{
//		if(cur[i] == pos[i]) continue;
		if(cur[i] == 0) continue;
		
		vec.emplace_back(i , cur[i]);
	}
	
	int tot = vec.size();
	
	for(int i = 1;i <= tot;++ i) per[i] = i;
	
	do{
		for(int k = 1;k <= n;++ k) col[k] = pos[k];
		for(int x = 1;x <= tot;++ x)
		{
			int L = vec[per[x] - 1].first , R = vec[per[x] - 1].second;
			int l = min(L , R) , r = max(L , R);
			for(int k = l;k <= r;++ k) col[k] = R;
		}
		
		bool check = 1;
		
		for(int i = 1;i <= n;++ i) if(cur[i] != col[i]) check = false;
		
		flag |= check;
	}while(next_permutation(per.data() + 1 , per.data() + tot + 1));
	
	bool check = 1;
	
	for(int i = 1;i <= n;++ i) if(cur[i] != pos[i]) check = false;
	
	flag |= check;
	
	if(flag)
	{
		int sum = 0;
		
		for(int i = 1;i <= n;++ i) sum += cur[i];
		
		res = quick_pow(p , sum , mod);
	}
	
	
	return res;
}

void dfs(int step)
{
	if(step == n + 1)
	{
		ans += calc();
		ans %= mod;
		return;
	}
	
	dfs(step + 1);
	
	for(int x = 1;x <= n;++ x)
	{
		cur[step] = x;
		dfs(step + 1);
	}
	return;
}

signed main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c = 0 , T = 0;
	
	cin >> c >> T;
	
	while(T --)
	{
		Map.clear();
		 
		ans = 0;
		
		cin >> n >> p;
		
		for(int i = 1;i <= n;++ i) cin >> pos[i];
		
		if(n <= 6)
		{
			for(int i = 1;i <= n;++ i) cur[i] = pos[i];
			
			dfs(1);
			
			cout << ans << '\n';
			continue;
		}
	}
	
	cout << endl;
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
/*

0 2
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

0 3
1 2
0
2 2
1 2
3 1
2 1 0


*/