#include <iostream>
#include <cstring>
#include <cstdio>

#define ll long long

const int MAXN = 5e5 + 7;

ll C, T;
ll n, q;
ll a[MAXN], x[MAXN], b[MAXN], y[MAXN], r[MAXN];

ll nxt[MAXN], prev[MAXN]; 

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	std::cin >> C >> T;
	while (T--)
	{
		scanf("%lld%lld", &n, &q);
		memset(a, 0, sizeof a);
		memset(b, 0, sizeof b);
		memset(x, 0, sizeof x);
		memset(y, 0, sizeof y);
		for (int i = 1; i <= n; i++) scanf("%lld", a + i);
		for (int i = 1; i <= n; i++) scanf("%lld", x + i);
		
		for (int i = 1; i <= n; i++) nxt[i] = i * 1ll + 1ll, prev[i] = i * 1ll - 1ll;
		prev[n + 1] = n;
		nxt[0] = 1;
		
		for (int i = 1; i <= q; i++)
		{
			scanf("%lld%lld%lld", b + i, y + i, r + i);
			
			ll pos_idx = 0;
			bool forward = true;
			if (y[i] > x[n])
			{
				printf("%lld ", b[i]);
				continue;
			}
			while (y[i] > x[pos_idx + 1ll]) pos_idx++;
			// move to the first
			if (r[i] >= (x[pos_idx + 1ll] - y[i])) r[i] -= x[pos_idx + 1ll] - y[i], y[i] = x[pos_idx + 1ll], pos_idx++;
			else
			{
				printf("%lld ", b[i]);
				continue;
			}
			// printf("Move to pos=%lld, remaining=%lld\n", y[i], r[i]);
			
			while (true)
			{
				if (pos_idx == 0 || pos_idx == n + 1ll) break;
				
				if (forward && b[i] < a[pos_idx] && b[i] < a[prev[pos_idx]]) break;
				if (!forward && b[i] < a[pos_idx] && b[i] < a[nxt[pos_idx]]) break;
				
				if (nxt[pos_idx] == n + 1ll && prev[pos_idx] == 0) break;
				if (nxt[pos_idx] == pos_idx || prev[pos_idx] == pos_idx) break;
				// attack
				if (b[i] >= a[pos_idx])
				{
					b[i] += a[pos_idx];
					// printf("Beat pos=%lld, atk=%lld, now_atk=%lld\n", x[pos_idx], a[pos_idx], b[i]);
					if (forward)
					{
						pos_idx = nxt[pos_idx];
						if (pos_idx > n) break;
						if (r[i] < x[pos_idx] - y[i]) break;
						r[i] -= x[pos_idx] - y[i];
						y[i] = x[pos_idx];
						// printf("Move to pos=%lld, remaining=%lld, delete=%lld at x=%lld\n", y[i], r[i], prev[pos_idx], x[prev[pos_idx]]);
						// delete
						nxt[prev[prev[pos_idx]]] = pos_idx;
						prev[pos_idx] = prev[prev[pos_idx]];
					}
					else
					{
						pos_idx = prev[pos_idx];
						if (pos_idx < 1) break;
						if (r[i] < y[i] - x[pos_idx]) break;
						r[i] -= y[i] - x[pos_idx];
						y[i] = x[pos_idx];
						// printf("Move to pos=%lld, remaining=%lld, delete=%lld at x=%lld\n", y[i], r[i], nxt[pos_idx], x[prev[pos_idx]]);
						// delete
						prev[nxt[nxt[pos_idx]]] = pos_idx;
						nxt[pos_idx] = nxt[nxt[pos_idx]];
					}
				}
				else
				{
					// turn around
					forward = !forward;
					// move
					if (forward)
					{
						pos_idx = nxt[pos_idx];
						if (pos_idx > n) break;
						if (r[i] < x[pos_idx] - y[i]) break;
						r[i] -= x[pos_idx] - y[i];
						y[i] = x[pos_idx];
						// printf("Move to pos=%lld, remaining=%lld\n", y[i], r[i]);
					}
					else
					{
						pos_idx = prev[pos_idx];
						if (pos_idx < 1) break;
						if (r[i] < y[i] - x[pos_idx]) break;
						r[i] -= y[i] - x[pos_idx];
						y[i] = x[pos_idx];
						// printf("Move to pos=%lld, remaining=%lld\n", y[i], r[i]);
					}
				}
				
			}
			
			printf("%lld ", b[i]);
		}
		
		printf("\n");
	}
}
