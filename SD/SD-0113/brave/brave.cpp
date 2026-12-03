#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+5;
const ll inf = 1e18;
inline ll read(){
	char c = getchar();ll x = 0;ll f = 1;
	while((c > '9'||c < '0')&&c != '-'){
		c = getchar();
	}
	if(c == '-') f = -f,c = getchar();
	while(c <= '9'&&c >= '0'){
		x = (x << 1)+(x << 3)+(c-'0');
		c = getchar();
	}
	return f*x;
}
void write(ll x){
	if(x < 0) x = -x,putchar('-');
	if(x > 9) write(x/10);
	putchar(x%10+'0');
}
int testc,T;
int n,q;
ll a[N];ll x[N];
ll cf[N],qzh[N],ans[N];
struct cs{
	ll b;
	ll t;
	ll z;
	int pos;
	bool operator< (const cs y) const{
		return b < y.b;
	}
};
cs c[N];

ll erfen3(ll zz,ll tt){
	int l = 0;int r = n+1;int mid;
	while(l+1 < r){
		mid = (l+r)/2;
		if(x[mid]-zz > tt) r = mid;
		else l = mid;
	}
	return l;
}

ll erfen2(int l,int r,ll y){
	int ll = l;int mid;
	cs tem = c[ll];
	c[ll].b = -inf;
	while(l+1<r){
		mid = (l+r)/2;
		if(c[mid].b < y) l = mid;
		else r = mid;
	}
	c[ll].b = tem.b;
	return l;
}

ll erfen1(ll y){
	int l = 0;int r = n+1;int mid;
	while(l+1<r){
		mid = (l+r)/2;
		if(x[mid] > y) r = mid;
		else l = mid;
	}
	return l;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	testc = read();	T = read();
	cin >> testc >> T;
	if(testc >= 15){
		while(T--){
			cin >> n >> q;
//			n = read();q = read();
			ll b;ll y,t;
	//		for(int i = 1;i <= n;i++)  a[i] = read();
	//		for(int i = 1;i <= n;i++) x[i] = read();
			for(int i = 1;i <= n;i++) cin >> a[i];
			for(int i = 1;i <= n;i++) cin >> x[i];
			cf[0] = 0;
			for(int i = 1;i <= q;i++){
				cin >> c[i].b >> c[i].z >> c[i].t;
				c[i].pos = i;
				cf[i] = 0;
			}
			c[0].b = -inf;
			c[q+1].b = inf;
			sort(c+1,c+q+1);
			for(int i = 1;i <= n;i++){
				qzh[i] = qzh[i-1]+a[i];
			}
			if(testc <= 17){
				int l = 0;
				for(int i = 1;i <= n;i++){
					l = erfen2(l,q+1,a[i]);
					cf[l] = i;
				}
				for(int i = 1;i <= q;i++){
					cf[i]= max(cf[i],cf[i-1]);
					if(c[i].t >= x[cf[i-1]]-c[i].z){
						ans[c[i].pos] = qzh[cf[i-1]]+c[i].b;
					}
					else{
						ans[c[i].pos] = qzh[erfen3(c[i].z,c[i].t)]+c[i].b;
					}
				}
				for(int i = 1;i <= q;i++){
					cout << ans[i] << " ";
				}
				cout << '\n';
			}
		}
		return 0;
	}
	while(T--){
		cin >> n >> q;
//		n = read();q = read();
		ll b;ll y,t;
//		for(int i = 1;i <= n;i++)  a[i] = read();
//		for(int i = 1;i <= n;i++) x[i] = read();
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		x[0] = -inf;
		x[n+1] = inf;
		while(q--){
//			b = read();y = read();t = read();
			cin >> b >> y >> t;
			int l = erfen1(y);
			int r = l+1;
			bool turn = 0;
			ll ans = 0;
			while(1){
				if(l == 0&&turn == 1) break;
				if(r == n+1&&turn == 0) break;
				if(a[l] > b&&a[r] > b) break;
				if(t == 0) break;
				if(turn){
					for(;l > 0;l--){
						if(y-x[l] <= t){
							t -= y-x[l];
							y = x[l];
							if(b >= a[l])
								b += a[l];
							else{
								turn = 0;
								break;
							}
						}
						else{
							t = 0;
							break;
						}
					}
				}
				else{
					for(;r <= n;r++){
						if(x[r]-y <= t){
							t -= x[r]-y;
							y = x[r];
							if(b >= a[r]) b += a[r];
							else{
								turn = 1;
								break;
							}
						}
						else{
							t = 0;
							break;
						}
					}
				}
			}
			cout << b << " ";
//			write(b);putchar(" ");
		}
//		putchar('\n');
		cout << '\n';
	}
	return 0;
}

