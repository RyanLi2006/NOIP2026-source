#include<bits/stdc++.h>
#define lint long long 
using namespace std;
lint C,T,n,q,a[500005],x[500005],b,y,d,L,R;
lint s[500005],ed[500005],t[2000002];
void pushup(lint u){ t[u] = max(t[u << 1],t[u << 1 | 1]); }
void build(lint u,lint l,lint r){
	t[u] = 0;
	if(l == r){ t[u] = ed[l]; return; }
	lint mid = l + r >> 1;
	build(u << 1,l,mid);
	build(u << 1 | 1,mid + 1,r);
	pushup(u);
}
lint query(lint u,lint l,lint r,lint q){
	if(l == r) return r;
	lint mid = l + r >> 1;
	if(t[u << 1] > q) return query(u << 1,l,mid,q);
	else return query(u << 1 | 1,mid + 1,r,q);
}
void solve1(){
	lint l = 1,r = n,pos = 0;
	while(l <= r){
		lint mid = l + r >> 1;
		if(x[mid] < y) l = mid + 1,pos = mid;
		else r = mid - 1;
	}
	L = pos;
	l = 1,r = n,pos = n + 1;
	while(l <= r){
		lint mid = l + r >> 1;
		if(x[mid] > y) r = mid - 1,pos = mid;
		else l = mid + 1;
	}
	R = pos;
	bool cx = 1; //1R 0L
	lint cnt = 0;
	d -= x[R] - y;
	while(true){
		//cout << " - " << L << " " << R << endl;
		if(d < 0) break;
		if(L < 1 && !cx) break;
		if(R > n && cx) break;
		if(cnt > n) break;
		if(cx){
			if(b >= a[R]){
				b += a[R];
				d -= x[R + 1] - x[R];
				if(d < 0) break;
				R++;
			}else{
				d -= x[R] - x[L];
				if(d < 0) break;
				cx = !cx;
				cnt++;
			}
		}else{
			if(b >= a[L]){
				b += a[L];
				d -= x[L] - x[L - 1];
				if(d < 0) break;
				L--;
			}else{
				d -= x[R] - x[L];
				if(d < 0) break;
				cx = !cx;
				cnt++;
			}
		}
	}
	cout << b << " ";
}
void solve2(){
	cin >> b >> y >> d;
	lint l = 1,r = n,pos = 0;
	while(l <= r){
		lint mid = l + r >> 1;
		if(x[mid] - y <= d) l = mid + 1,pos = mid;
		else r = mid - 1;
	}
	cout << s[min(query(1,1,n + 1,b) - 1,pos)] + b << " ";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(lint i = 1;i <= n;i++) cin >> a[i];
		for(lint i = 1;i <= n;i++) cin >> x[i];
		if(C >= 15 && C <= 17){
			for(lint i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
			for(lint i = 1;i <= n;i++) ed[i] = a[i] - s[i - 1];
			ed[n + 1] = 0x3f3f3f3f3f3f3f3f;
			build(1,1,n + 1);
			while(q--) solve2();
			cout << "\n";
			continue;
		}else if(C >= 10 && C <= 12){ 
			for(lint i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
			while(q--){
				cin >> b >> y >> d;
				if(b >= 30) cout << s[n] + b;
				else solve1();
			}
		}
		while(q--){
			cin >> b >> y >> d;
			solve1();
		}
		cout << "\n";
	}
	return 0;
}
