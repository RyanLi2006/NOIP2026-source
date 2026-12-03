#include<bits/stdc++.h>

#define int long long

using namespace std;

array<int , 600100> atk , pos;

array<int , 600100> pre , suf;

array<int , 600100> Log , pow2;

array<array<int , 25> , 600100> ST_pre , ST_suf;

inline int query_pre(int l , int r , int s)
{
	int base = Log[r - l + 1];
	return max(ST_pre[l][base] , ST_pre[r - pow2[base] + 1][base]) + pre[s];
}

inline int query_suf(int l , int r , int s)
{
	int base = Log[r - l + 1];
	return max(ST_suf[l][base] , ST_suf[r - pow2[base] + 1][base]) + suf[s];
}

signed main()
{
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c = 0 , T = 0;
	
	cin >> c >> T;
	
	Log[1] = 0 , Log[2] = 1;
	pow2[0] = 1;
	pow2[1] = 2;
	
	for(int i = 2;i <= 19;++ i) pow2[i] = pow2[i - 1] << 1;
	
	for(int i = 3;i <= 5e5;++ i) Log[i] = Log[i / 2] + 1;
	
	int test_case = 0;
	
	while(T --)
	{
		++ test_case;
		int n = 0 , q = 0;
		
		cin >> n >> q;		
		
		for(int i = 1;i <= n;++ i) cin >> atk[i];
		for(int i = 1;i <= n;++ i) cin >> pos[i];
		
		suf[n + 1] = pre[0] = 0;
		
		for(int i = 1;i <= n;++ i) pre[i] = pre[i - 1] + atk[i];
		for(int i = n;i >= 1;-- i) suf[i] = suf[i + 1] + atk[i];
		
		for(int i = 1;i <= n;++ i) ST_pre[i][0] = atk[i] - pre[i - 1] , ST_suf[i][0] = atk[i] - suf[i + 1];
		
		for(int i = 1;i <= 19;++ i)
		{
			for(int l = 1;l + (1 << i) - 1 <= n;++ l)
			{
				ST_pre[l][i] = max(ST_pre[l][i - 1] , ST_pre[l + pow2[i - 1]][i - 1]);
				ST_suf[l][i] = max(ST_suf[l][i - 1] , ST_suf[l + pow2[i - 1]][i - 1]);
			}
		}
		
		int l = 0 , r = 0 , res = 0;
		
		for(int i = 1;i <= q;++ i)
		{
			int cur = 0 , it = 0 , times = 0;
			
			cin >> cur >> it >> times;
			
			if(it > pos[n])
			{
				cout << cur << ' ';
				continue;
			}
			
			int id = upper_bound(pos.data() + 1 , pos.data() + n + 1 , it) - pos.data();
			
			int R = id , L = id - 1 , dir = 1;
			
			int R_cur = 0 , L_cur = 0;
			
			while(times > 0)
			{
				if(dir == 1)
				{
					if(R == n + 1 || R_cur == cur) break;
					
					l = R , r = n , res = R - 1;
					
					while(l <= r)
					{
						int mid = l + ((r - l) >> 1);
						
						if(query_pre(l , mid , R - 1) <= cur && pos[mid] - it <= times)
						{
							res = mid;
							l = mid + 1;
						}
						else r = mid - 1;
					}
					
					cur += pre[res] - pre[R - 1];
					times -= pos[res + 1] - it;
					it = pos[res + 1];
					
					R = res + 1 , R_cur = cur;
					if(R == n + 1) break;
					
					dir *= -1;
				}
				else
				{
					if(L_cur == cur || L == 0) break;
					
					l = 1 , r = L , res = L + 1;
					
					while(l <= r)
					{
						int mid = l + ((r - l) >> 1);
						
						if(query_suf(mid , r , L + 1) <= cur && it - pos[mid] <= times)
						{
							res = mid;
							r = mid - 1;
						}
						else l = mid + 1;
					}
					
					cur += suf[res] - suf[L + 1];
					times -= it - pos[res - 1];
					it = pos[res - 1];
					
					L = res - 1 , L_cur = cur;
					if(L == 0) break;
					
					dir *= -1;
				}
			}
			
			cout << cur << ' ';
		}
		
		cout << '\n';
	}
	
	cout << endl;
	
	return 0;
}