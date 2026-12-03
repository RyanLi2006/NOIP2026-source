#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5e5 + 10;
LL a[N], x[N]; 
LL s[N];
LL stb[N][20]; 
LL t[N][20]; 
int n, q; 
int qid;

LL query(int l, int r)
{
	int len = log(r - l + 1) / log(2);
	// LL res = 0; 
	LL res = max(stb[l][len], stb[r - (1 << len) + 1][len]); 
	return res; 
}

int Sea1(LL y, int ind, LL r)
{
	int L = ind, R = n;
	while(L < R)
	{
		int mid = L + R + 1 >> 1;
		LL d = x[mid] - y;
		if(d > r) R = mid - 1;
		else L = mid;  
	}
	return R; 
}

int Sea2(LL b, int ind)
{
	int L = ind, R = n;
	while(L < R)
	{
		int mid = L + R + 1 >> 1;
		LL S = s[mid] - s[ind - 1]; 
		if(b + S < query(ind, mid)) R = mid;
		else L = mid + 1;
	} 
	return R;
}

int Sea3(int R1, LL r, int ind)
{
	int L = 1, R = ind; 
	while(L < R)
	{
		int mid = L + R >> 1;
		if(x[R1] - x[mid] > r) L = mid + 1;
		else R = mid; 
	}
	return R;
}

int Sea4(LL b, int ind)
{
	int L = 1, R = ind;
	while(L < R)
	{
		int mid = L + R >> 1;
		if(b + s[ind] - s[mid - 1] < query(mid, ind)) L = mid + 1;
		else R = mid;
	}
	return R;
}

int Sea5(LL y)
{
	int L = 1, R = n;
	while(L < R)
	{
		int mid = L + R >> 1;
		if(x[mid] <= y) L = mid + 1;
		else R = mid; 
	} 
	return R;
}

int main()
{
	// freopen("brave1.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);

	int c, T;
	cin >> c >> T;
	
	while(T --)
	{
		//memset(stb, 0, sizeof stb); 
		cin >> n >> q;
		qid ++;
		for(int i = 1; i <= n; i++) 
		{
			cin >> a[i], stb[i][0] = a[i], t[i][0] = qid;
			s[i] = s[i - 1] + a[i]; 
		}
		
		for(int i = 1; i <= n; i++) cin >> x[i];
		
		for(int j = 1; j <= 15; j++)
		{
			for(int i = 1; i <= n; i++)
			{
				// stb[i][j - 1], stb[i + (1 << (j - 1))][j - 1]
 				stb[i][j] = 0;
 				if(t[i][j - 1] == qid) stb[i][j] = max(stb[i][j], stb[i][j - 1]);
 				if(t[i + (1 << (j - 1))][j - 1] == qid) stb[i][j] = max(stb[i][j], stb[i + (1 << (j - 1))][j - 1]); 
			}
		}
		
		while(q --)
		{
			LL b, y, r; cin >> b >> y >> r; 
			int ind = Sea5(y);
			int maxn; 
			if(x[ind] > y) 
			{
				int R1 = Sea1(y, ind, r); 
				R1 = min(R1, Sea2(b, y)); 
				if(R1 >= ind && x[R1] - y <= r && b + s[R1] - s[ind - 1] >= query(ind, R1))
					maxn = ind, b = b + s[R1] - s[ind - 1]; 
				else if(R1 - 1 >= ind && x[R1 - 1] - y <= r && b + s[R1 - 1] - s[ind - 1] >= query(ind, R1 - 1))
					maxn = ind, b = b + s[R1 - 1] - s[ind - 1]; 
			
				r -= (x[R1] - y); 
				
				ind --; 
				if(r <= 0 || ind == 0 || maxn == n)
				{
					cout << b << ' ';
					continue;
				}
				int L1 = Sea3(R1, r, ind); 
				L1 = max(L1, Sea4(b, ind)); 
				if(L1 <= ind && x[R1] - x[L1] <= r && b + s[ind] - s[L1 - 1] >= query(L1, ind))
					b = b + s[ind] - s[L1 - 1];
		  	//	cout << "AAA" << L1 << ' ';
				cout <<  b << ' '; 
			}
	 		else 
	 		{
	 			cout << b << ' ';
	 			continue;
			}
 
		}
		cout << '\n'; 
	}
	
	return 0;
}
