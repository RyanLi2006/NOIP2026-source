#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;

int c, t, n, q, j, noww, wwno, opt, st[5];
ll a[N], x[N];
ll b, y, r, sum[N], nex[N];

int get_p(int cc, int id, ll d[]){
	if(cc > d[n]) return n+1;
	if(cc < d[1]) return 0;
	int  l = 1, r = n, mid;
	while(l<=r){
		mid = (l + r) >> 1;
		if (d[mid] == cc) return mid;
		else if (d[mid] > cc) r = mid - 1;
		else l = mid + 1;
	}
	return id + r;
}

int get_sp(int cc, ll d[]){
	if(cc > d[n]) return n+1;
	if(cc < d[1]) return 0;
	int  l = 1, r = n, mid;
	while(l<=r){
		mid = (l + r) >> 1;
		if (d[mid] > cc) r = mid - 1;
		else l = mid + 1;
	}
	return r;
}

void sp15_17(){
	for (int i = 1; i <= n; i++) sum[i] = sum[i-1] + a[i];
	for (int i = 1; i <= n; i++) nex[i] = max(nex[i-1], a[i] - sum[i-1]);
	for (int i = 1; i <= q; i++){
		cin >> b >> y >> r;
		noww = get_sp(b, nex);
		wwno = get_p(y + r, 0, x);
		if(noww > n && wwno > n) noww = n;
		cout << b + sum[min (noww, wwno)] <<" ";
	}
}

void sp1_9(){
	for (int i = 1; i <= q; i++){
		cin >> b >> y >> r;
		//cout<<"   sdf  "<< b<<" " << y<<" "<< r<<"  ask\n";
		noww = get_p(y, 0, x);
		//cout<<"\n" << noww << "   noww\n";
		if(noww == n+1){
			cout << b << " ";
			continue;
		}
		opt = 1,st[0] = noww, st[1] = noww + 1;
		while(r>=abs(y-x[st[opt]])){
			r-=abs(y-x[st[opt]]);
			y = x[st[opt]];
			if(a[st[opt]] <= b){
				b += a[st[opt]];
				st[opt] += (2*opt - 1);
			}else opt = 1 - opt;
			if(opt == 0 && st[opt] <= 0) break;
			if(opt == 1 && st[opt] >= n+1) break;
			if(a[st[0]] > b && a[st[1]] > b) break;
		}
		cout << b << " ";
		//cout<<"\n";
	}
}

int main (){
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while (t--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> x[i];
		/*for (int i = 1; i <= n; i++) cout<< a[i]<<" ";
		cout<<"    aa   \n";
		for (int i = 1; i <= n; i++) cout << x[i] <<" ";
		cout<<"    x \n";*/
		//for (int i = 1; i <= n; i++) sum[i] = sum[i-1] + x[i];
		if(c>=15 and c<=17){
			sp15_17();
		}else sp1_9();
		cout << "\n";
	}
	
	return 0;
}
