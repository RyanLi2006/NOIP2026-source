#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 5e5 + 11,mod = 1e9 + 7,zero = 0;

int c,t;
int n,q,a[N],x[N];
int sumf[N],sumk[N];
int sumt[N],need[N];
int sumt2[N];

void solve(){
	cin >> n >> q;
	for(int i = 1;i <= n;i ++)
		cin >> a[i];
	for(int i = 1;i <= n;i ++)
		cin >> x[i];
	x[0] = x[1];
	x[n + 1] = 1e18;
	while(q --){
		int b,y,r;
		cin >> b >> y >> r;
		int pos = lower_bound(x + 1,x + n + 2,y) - x;
		r -= x[pos] - y;	
		
		int L,R;
		R = pos;
		L = pos - 1;
		
		bool B = 1;
	
		for(int i = 1;;i ++){
			if(r < 0 || L < 1 || R > n || (b < a[L] && b < a[R]))
				break;
			if((i & 1) == 1){
				if(R > n)
					break;	
				r -= x[R] - x[L];
				if(B){
					r += x[R] - x[L];
					B = 0;	
				}
				
				if(r < 0)
					break;	
				while(1){
					if(b < a[R])
						break;
					b += a[R];
					R ++;
					if(R > n)
						break;
					r -= x[R] - x[R - 1];
					if(r < 0)
						break;
				}
			}
			else{
				if(L < 1)
					break;	
				r -= x[R] - x[L];
				if(r < 0)
					break;
				while(1){
					if(b < a[L])
						break;
					b += a[L];
					L --;
					if(L < 1)
						break;
					r -= x[L + 1] - x[L];
					if(r < 0)
						break;
				}
			}
		}
		
		cout << b << " ";
	}
	cout << "\n";
}

void solve_1(){
	cin >> n >> q;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];
		sumf[i] = sumf[i - 1] + a[i];
	}
	
	for(int i = 1;i <= n;i ++)
		cin >> x[i];
	x[n + 1] = 1e18;
	int now = 0;
	int sum = 0;
	for(int i = 1;i <= n;i ++){
		now = max(now,a[i] - sum);
		need[i] = now;
		sum += a[i];
		sumf[i] = sumf[i - 1] + a[i];
		if(i > 1)
			sumt[i] = sumt[i - 1] + x[i] - x[i - 1];
	}
	sumt[n + 1] = 1e18;
	while(q --){
		int b,y,r;
		cin >> b >> y >> r;
		r -= x[1] - y;
		if(r < 0){
			cout << b << " ";
			continue;
		}
		int pos1 = upper_bound(need + 1,need + n + 2,b) - need - 1;
		int pos2 = upper_bound(sumt + 1,sumt + n + 2,r) - sumt - 1;
		cout << b + sumf[min(pos1,pos2)] << " ";
	}
	cout << "\n";
}

void solve_2(){
	cin >> n >> q;
	for(int i = 1;i <= n;i ++){
		cin >> a[i];	
		sumf[i] = sumf[i - 1] + a[i];
	}
	for(int i = 1;i <= n;i ++)
		cin >> x[i];
	for(int i = 2;i <= n;i ++)
		sumt[i] = sumt[i - 1] + x[i] - x[i - 1];
	x[0] = x[1];
	x[n + 1] = 1e18;
	while(q --){
		int b,y,r;
		cin >> b >> y >> r;
		int pos = lower_bound(x + 1,x + n + 2,y) - x;
		r -= x[pos] - y;	
		
		int L,R;
		R = pos;
		L = pos - 1;
		
		bool B = 1;
		bool bl,br;
		bl = br = 0;
	
		for(int i = 1;;i ++){
			if(bl || br || b > 30 || r < 0 || L < 1 || R > n || (b < a[L] && b < a[R]))
				break;
			if((i & 1) == 1){
				if(R > n)
					break;	
				r -= x[R] - x[L];
				if(B){
					r += x[R] - x[L];
					B = 0;	
				}
				
				if(r < 0)
					break;	
				while(1){
					if(b < a[R])
						break;
					b += a[R];
					if(b > 30){
						br = 1;
						break;	
					}
					R ++;
					if(R > n)
						break;
					r -= x[R] - x[R - 1];
					if(r < 0)
						break;
				}
			}
			else{
				if(L < 1)
					break;	
				r -= x[R] - x[L];
				if(r < 0)
					break;
				while(1){
					if(b < a[L])
						break;
					b += a[L];
					if(b > 30){
						bl = 1;
						break;	
					}
					L --;
					if(L < 1)
						break;
					r -= x[L + 1] - x[L];
					if(r < 0)
						break;
				}
			}
		}
		if(b <= 30)
			cout << b << " ";
		else{
			int ans = 0;
			if(br){
				int l = R,rr = n;
				while(l <= rr){
					int mid = (l + rr) / 2;
					if(sumt[mid] - sumt[R] <= r){
						ans = max(sumf[mid] - sumf[R],ans);
						l = mid + 1;
					}
					else
						rr = mid - 1;
				}
			}
			else{
				int l = 1,rr = L;
				while(l <= rr){
					int mid = (l + rr) / 2;
					if(sumt[L] - sumt[mid] <= r){
						ans = max(sumf[L - 1] - sumf[mid - 1],ans);
						rr = mid - 1;
					}
					else
						l = mid + 1;
				}
			}
			cout << b + ans << " ";
		}
	}
	cout << "\n";
}

signed main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >> c >> t;
	
	while(t --){
		if(c == 15 || c == 16 || c == 17)
			solve_1();
		else if(c == 10 || c == 11 || c == 12)
			solve_2();
		else
			solve();	
	}
	
	
	
	return 0;
}












