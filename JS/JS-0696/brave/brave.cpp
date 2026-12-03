#include<bits/stdc++.h>
#define print printf
typedef long long ll;
const int N = 6e5 + 5;
ll A[N], X[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);

	while(t--) {
		int n, q;
		scanf("%d%d", &n, &q);
		for(int i = 1; i <= n; i++)
			scanf("%lld", A + i);
		for(int i = 1; i <= n; i++)
			scanf("%lld", X + i);

		while(q--) {
			std::set< std::pair<ll, ll> > st;
			for(int i = 1; i <= n; i++)
				st.insert(std::make_pair(X[i], A[i]));
			ll dir = 1, att, pos, time;
			scanf("%lld%lld%lld", &att, &pos, &time);
			while(1) {
				// printf("%lld %lld %lld\n", att, pos, time);
				if(dir) {
					auto nxtpos = st.lower_bound(std::make_pair(pos, 0));
					if(nxtpos == st.end())
						break;
					auto item = *nxtpos;
					//print("FIND : ATTACK %lld POS %lld\n", item.second, item.first);
					if(item.first - pos > time)
						break;
					time -= item.first - pos;
					pos = item.first;
					if(att >= item.second)
						att += item.second, st.erase(nxtpos);
					else
						dir = 0;
				}
				else {
					auto nxtpos = st.lower_bound(std::make_pair(pos, 0));
					if(nxtpos == st.begin())
						break;
					nxtpos = std::prev(nxtpos);
					auto item = *nxtpos;
					//print("FIND : ATTACK %lld POS %lld\n", item.second, item.first);
					if(pos - item.first > time)
						break;
					time -= pos - item.first;
					pos = item.first;
					if(att >= item.second)
						att += item.second, st.erase(nxtpos);
					else
						dir = 1;
				}
				// getchar();
			}
			printf("%lld ", att);
		}
		puts("");
	}

	return 0;
}
