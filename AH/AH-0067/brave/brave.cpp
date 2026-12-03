#include <bits/stdc++.h>
#define rep(i,l,r) for(int i = (l);i <= (r);i++)
#define per(i,l,r) for(int i = (r);i >= (l);i--)
#define pb push_back
#define mk make_pair
#define fi first
#define se second
#define all(x) ((x).begin(),(x).end());
#define SZ(x) ((int)((x).size()))
#define Mod(x) ((x) % P)
#define ModE(x) ((x) %= P)
using namespace std;
using ll = long long;
using db = double;
using PII = pair<int,int>;
using PLL = pair<ll,ll>;
constexpr int infI = 1 << 30;
constexpr ll infL = 1ll << 60;
constexpr db eps = 1e-10;

const int N = 2e5 + 10;

int c,T;

int n,q;

ll a[N],x[N];

ll sum[N];

ll arr[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		ll maxA = -infL;
		rep(i,1,n){
			scanf("%lld",&a[i]);
			sum[i] = sum[i - 1] + a[i];
			arr[i] = max(sum[i] - 2 * sum[i - 1],arr[i - 1]);
			maxA = max(maxA,a[i]);
		}
		rep(i,1,n){
			scanf("%lld",&x[i]);
		}
		while(q--){
			ll attack,pos,time;
			scanf("%lld%lld%lld",&attack,&pos,&time);
			if(15 <= c && c <= 17){
				int l = 0,r = n + 1;
				while(l + 1 < r){
					int mid = (l + r) >> 1;
					if(arr[mid] <= attack) l = mid;
					else r = mid;
				}
				ll p = pos + time;
				int nid = upper_bound(x + 1,x + 1 + n,p) - x - 1;
				nid = min(nid,l);
				attack += sum[nid];
				printf("%lld ",attack);
				continue;
			}
			if(pos > x[n]){
				printf("%lld ",attack);
				continue;
			}
			int id = lower_bound(x + 1,x + 1 + n,pos) - x;
			if(x[id] - pos > time) {
				printf("%lld ",attack);
				continue;
			} 
			time -= x[id] - pos;
			int l = id - 1,r = id;
			int cnt = 0;
			int way = 1;
			while(time >= 0 && id <= n && id >= 1){
				if(attack >= a[id]){
					attack += a[id];
					cnt = 0;
					if(way == 1) r++;
					else l--;
				}else{
					way *= -1;
					cnt++;
				}
				if(cnt >= 2) break;
				if(attack >= maxA) break;
				if(way == 1){
					if(r == n + 1) break;
					time -= x[r] - x[id];
					id = r;
				}else{
					if(l == 0) break;
					time -= x[id] - x[l];
					id = l;
				}
			}
			// cerr << q << ' ' << way << endl;
			if(time >= 0 && attack >= maxA){
				// cerr << q << ' ' << time << ' ' << x[id] << endl;
				ll p = x[id] + way * time;
				if(way == 1){
					// assert(p >= x[id]);
					// assert(r == id + 1);
					int nid = upper_bound(x + 1,x + 1 + n,p) - x - 1;
					// assert(nid >= id);
					// assert(p >= x[id]);
					attack += sum[nid] - sum[r - 1];
				}else{
					// assert(l == id - 1);
					int nid = lower_bound(x + 1,x + 1 + n,p) - x;
					attack += sum[l] - sum[nid - 1];
				}
			}
			printf("%lld ",attack);
		}
		puts("");
	}
	return 0;
}