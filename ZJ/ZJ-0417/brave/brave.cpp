#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N = 5e5 + 10;
int a[N], x[N];
LL s[N];
int q[N];  
LL b_need[N];
int n, question;
bool st[N]; //true : monsters already dead 
int pos(LL y) //current position : now = right one
{
	if(y < x[1]) return 1;
	if(y > x[n]) return n + 1;
	int left = 1, right = n;
	while(left < right)
	{
		int mid = left + right >> 1;
		if(y > x[mid]) left = mid + 1;
		else right = mid;
	}
	return left;	
}
void work()
{
	LL b, y, r, left, right; 
	cin >> n >> question;
	for(int i = 1; i <= n; i ++) scanf("%d", &a[i]);
	for(int i = 1; i <= n; i ++) scanf("%d", &x[i]);
	while(question --)
	{
		memset(st, false, sizeof st);
		scanf("%lld%lld%lld", &b, &y, &r);
		bool flag = true;
		int right = pos(y);
		int left = right - 1;
	//	cout << y << " " << now << endl;
		while(true)
		{
	//		cout << y << " " << left << " " << right << " " << b << endl;
			if(flag)
			{
				if(right == n + 1) break;
				if(x[right] - y > r) break;
				r -= x[right] - y + 1;
				if(a[right] > b)
				{
					if(left == 0 || a[left] > b) break;
					flag = false;
					y = x[right] - 1;
				}
				else b += a[right], y = x[right ++] + 1;
			}
			else
			{
				if(left == 0) break;
				if(y - x[left] > r) break;
				r -= y - x[left] + 1; 
				if(a[left] > b)
				{
					if(right == n + 1 || a[right] > b) break;
					flag = true;
					y = x[left] + 1;
				}
				else b += a[left], y = x[left --] - 1;
			}
		}
		printf("%lld ", b);
	}
	puts("");
}

void workC()
{
	LL b, y, r; 
	scanf("%d%d", &n, &question);
	for(int i = 1; i <= n; i ++) 
	{
		scanf("%d", &a[i]);
		s[i] = s[i - 1] + 1ll * a[i];
	}
	int tt = -1;
	q[++ tt] = 1, b_need[1] = a[1];
	for(int i = 2; i <= n; i ++)
	{
		b_need[i] = max(0ll, a[i] - s[i - 1]);
		if(b_need[i] > b_need[i - 1]) q[++ tt] = i;
	}
	
	for(int i = 1; i <= n; i ++) scanf("%d", &x[i]);
	while(question --)
	{
		scanf("%lld%lld%lld", &b, &y, &r);
		
		int left = 0, right = n; // end's left
		while(left < right)
		{
			int mid = left + right + 1 >> 1;
			if(x[mid] - y > r) right = mid - 1;
			else left = mid;
		}
		int end = left;
		
		if(b < b_need[1]) end = 0;
		else if(b < b_need[q[tt]]) 
		{
			left = 0, right = tt;
			while(left < right)
			{
				int mid = left + right + 1 >> 1;
				if(b >= b_need[q[mid]]) left = mid;
				else right = mid - 1;
			}
			end = min(end, q[left + 1] - 1);
		}
		printf("%lld ", b + s[end]);
	}
	puts("");
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if(c >= 15 && c <= 17) 
		while(t --) workC();
	else
		while(t --) work();
	
	return 0;
}

