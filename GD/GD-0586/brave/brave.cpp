#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')f = -1;ch = getchar();}
	while(isdigit(ch)){s = s * 10 + ch - '0';ch = getchar();}
	return s * f;
}
const int MAXN = 2e5 + 5, INF = 1e18;
int c, ct, n, q, a[MAXN], b[MAXN], s[MAXN], maxx[MAXN];
signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), ct = read();
	while(ct --){
		n = read(), q = read();
		for(int i = 0;i <= n;i ++)s[i] = 0, maxx[i] = -INF;
		for(int i = 1;i <= n;i ++)
			a[i] = read(), s[i] = s[i - 1] + a[i], maxx[i] = max(maxx[i - 1], a[i] - s[i - 1]);
		for(int i = 1;i <= n;i ++)b[i] = read();
		while(q --){
			int x = read(), y = read(), t = read();
			if(y > b[n]){
				printf("%lld", x);
				if(q)printf(" ");
				continue;
			}
			if(y < b[1]){
				int lpos = 1, rpos = n, pos = 0;
				while(lpos <= rpos){
					int mid = (lpos + rpos) / 2;
					if(maxx[mid] > x)rpos = mid - 1;
					else lpos = mid + 1, pos = mid;
				}
				if(!pos){
					printf("%lld", x);
					if(q)printf(" ");
					continue;
				}
				lpos = 1, rpos = pos, pos = 0;
				while(lpos <= rpos){
					int mid = (lpos + rpos) / 2;
					if(b[mid] - y > t)rpos = mid - 1;
					else lpos = mid + 1, pos = mid;
				}
				printf("%lld", x + s[pos]);
				if(q)printf(" ");
			}
			else if(c <= 12){
				int lpos = 1, rpos = n, pos = 0;
				while(lpos <= rpos){
					int mid = (lpos + rpos) / 2;
					if(b[mid] > y)rpos = mid - 1, pos = mid;
					else lpos = mid + 1;
				}
				lpos = pos - 1, rpos = pos;
				int cnt = 0, ps = y, op = 1, flag = 0, ans = x;
				while(lpos && rpos <= n){
//					printf("TTT : %lld %lld %lld %lld\n", cnt, ps, op, ans);
					if(c >= 10 && c <= 12 && ans >= 30){
						if(op){
							int lp = rpos, rp = n, pp = rpos - 1;
							while(lp <= rp){
								int mid = (lp + rp) / 2;
								if(b[mid] - ps + cnt <= t)pp = mid, lp = mid + 1;
								else rp = mid - 1;
							}
							ans += s[pp] - s[rpos - 1];
						}
						else{
							int lp = 1, rp = lpos, pp = lpos + 1;
							while(lp <= rp){
								int mid = (lp + rp) / 2;
								if(ps - b[mid] + cnt <= t)pp = mid, rp = mid - 1;
								else lp = mid + 1;
							}
							ans += s[lpos] - s[pp - 1];
						}
						break;
					}
					if(op){
						if((b[rpos] - ps + cnt) > t)break;
						if(a[rpos] > ans){
							cnt += b[rpos] - ps, ps = b[rpos];
							if(flag)break;
							else flag = 1, op = 0;
						}
						else{
							ans += a[rpos], cnt += b[rpos] - ps, ps = b[rpos];
							rpos ++, flag = 0;
						}
					}
					else{
						if((ps - b[lpos] + cnt) > t)break;
						if(a[lpos] > ans){
							cnt += ps - b[lpos], ps = b[lpos];
							if(flag)break;
							else flag = 1, op = 1;
						}
						else{
							ans += a[lpos], cnt += ps - b[lpos], ps = b[lpos];
							lpos --, flag = 0;
						}
					}
				}
				printf("%lld", ans);
				if(q)printf(" ");
			}
		}
		if(ct)puts("");
	}
	return 0;
}

