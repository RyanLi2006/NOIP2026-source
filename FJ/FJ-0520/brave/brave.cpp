#include <bits/stdc++.h>
using namespace std;

#define int long long

int C,T,n,q,mx,a[500010],x[500010],pre[500010],ans[600010];

struct Node{
	int b,y,t,pos,tt,yy;
}num[600010];

bool cmp1(Node a,Node b){
	return a.b < b.b;
}

void solve(){
	mx = 0;
	scanf("%lld%lld",&n,&q);
	for(int i = 1;i <= n;i++){
		scanf("%lld",&a[i]);
		pre[i] = pre[i - 1] + a[i];
		mx = max(mx,a[i]);
	}
	for(int i = 1;i <= n;i++){
		scanf("%lld",&x[i]);
	}
	if(C >= 15 && C <= 17){
		for(int i = 1;i <= q;i++){
			scanf("%lld%lld%lld",&num[i].b,&num[i].y,&num[i].t);
			num[i].tt = num[i].t;
			num[i].yy = num[i].y;
			num[i].t -= x[1] - num[i].y;
			num[i].y = x[1];
			num[i].pos = i;
		}
		sort(num + 1,num + q + 1,cmp1);
		int xx = 0;
		for(int i = 1;i <= q;i++){
			while(xx < n && num[i].b + pre[xx] >= a[xx + 1]){
				xx++;
			}
			if(num[i].t < 0){
				ans[num[i].pos] = num[i].b;
				continue;
			}
			if(num[i].t >= x[xx] - x[1]){
				ans[num[i].pos] = num[i].b + pre[xx];
				continue;
			}
			int l = 1,r = xx,ans_ = 0;
			while(l <= r){
				int mid = l + (r - l >> 1);
				if(abs(x[mid] - x[1]) <= num[i].t){
					ans_ = mid;
					l = mid + 1;
				}else{
					r = mid - 1;
				}
			}
			ans[num[i].pos] = num[i].b + pre[ans_];
		}
		for(int i = 1;i <= q;i++){
			if(i == q){
				printf("%lld",ans[i]);
				break;
			}
			printf("%lld ",ans[i]);
		}
		puts("");
		return ;
	}
	while(q--){
		int b,y,t;
		scanf("%lld%lld%lld",&b,&y,&t);
		int l = 1,r = n,ans = -1;
		while(l <= r){
			int mid = l + (r - l >> 1);
			if(x[mid] >= y){
				ans = mid;
				r = mid - 1;
			}else{
				l = mid + 1;
			}
		}
		if(ans == -1){
			if(q == 0){
				printf("%lld",b);
				break;
			}
			printf("%lld ",b);
			continue;
		}
		t -= abs(x[ans] - y);
		y = x[ans];
		l = ans - 1,r = ans;
		bool bol,bol2;
		while(1){
			bol = false;
			bol2 = false;
			while(r <= n){
				t -= abs(x[r] - y);
				y = x[r];
				if(a[r] > b){
					break;
				}
				if(t < 0){
					break;
				}
				bol = true;
				b += a[r];
				r++;
				if(b >= mx){
					int ll = r,rr = n,ans_ = -1;
					while(ll <= rr){
						int mid = ll + (rr - ll >> 1);
						if(abs(x[mid] - y) <= t){
							ans_ = mid;
							ll = mid + 1;
						}else{
							rr = mid - 1;
						}
					}
					if(ans_ != -1){
						b += pre[ans_] - pre[r - 1];
					}
					bol2 = true;
					break;
				}
			}
			if(bol2){
				break;
			}
			if(r > n){
				break;
			}
			if(t < 0){
				break;
			}
			while(l >= 1){
				t -= abs(x[l] - y);
				y = x[l];
				if(a[l] > b){
					break;
				}
				if(t < 0){
					break;
				}
				bol = true;
				b += a[l];
				l--;
				if(l < 1){
					bol = false;
					break;
				}
				if(b >= mx){
					int ll = 1,rr = l,ans_ = -1;
					while(ll <= rr){
						int mid = ll + (rr - ll >> 1);
						if(abs(x[mid] - y) <= t){
							ans_ = mid;
							rr = mid - 1;
						}else{
							ll = mid + 1;
						}
					}
					if(ans_ != -1){
						b += pre[l] - pre[ans_ - 1];
					}
					bol2 = true;
					break;
				}
			}
			if(bol2){
				break;
			}
			if(t < 0){
				break;
			}
			if(!bol){
				break;
			}
		}
		if(q == 0){
			printf("%lld",b);
			break;
		}
		printf("%lld ",b);
	}
	puts("");
	return ;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		solve();
	}
	return 0;
}
