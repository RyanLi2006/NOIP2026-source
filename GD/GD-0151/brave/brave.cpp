#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 5e5 + 6;
int n,q,D;
LL b,y,r;
LL a[N],x[N];
LL s[N];
bool vis[N];
struct ST_list{
	LL f[N][25];
	void build(){
		for(int i = 1;i <= n;i++)
			f[i][0] = a[i];
		for(int j = 1;j <= D;j++)
			for(int i = 1;i + (1<<j) - 1 <= n;i++)
				f[i][j] = max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
	}
	LL query(int l,int r){
		int lgl = log2(r-l+1);
		return max(f[l][lgl],f[r-(1<<lgl)][lgl]);
	}
}st;
int Rfind(int l){
	int r = n,res = n;
	while(l <= r){
		int mid = (l+r) >> 1;
		if(st.query(l,r) > b) res = mid, r = mid - 1;
		else l = mid + 1;
	}
	return res;
}
int Lfind(int r){
	int l = 1,res = 1;
	while(l <= r){
		int mid = (l+r) >> 1;
		if(st.query(l,r) > b) res = mid, l = mid + 1;
		else r = mid - 1;
	}
	return res;
}
int RfindP(int l,int R){
	int res = l-1;
	while(l <= R){
		int mid = (l+R) >> 1;
		if(x[mid] - y <= r) res = mid, l = mid + 1;
		else R = mid - 1;
	}
	return res;
}
int LfindP(int l,int R){
	int res = R+1;
	while(l <= R){
		int mid = (l+R) >> 1;
		if(y - x[mid] <= r) res = mid, R = mid - 1;
		else l = mid + 1;
	}
	return res;
}
int Tfind(int L,int R){
	int res = 0;
	while(L <= R){
		int mid = (L+R) >> 1;
		if(x[mid] < y) res = mid, L = mid + 1;
		else R = mid - 1;
	}
	return res;
}
stack<int> stk;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		D = log2(n);
		for(int i = 1;i <= n;i++) cin >> a[i], s[i] = s[i-1] + a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		st.build();
		while(q--){
			cin >> b >> y >> r;
			int ly = Tfind(1,n);
			if(y < x[1]) ly = 0;
			//cout << y << ">" << x[ly] << "\n";
			int ry = ly+1; //Î´»÷°ÜµÄÓÒ 
			int arr = 1;
			while(r){
				//cout << "\nL:" << ly << " R:" << ry << " brave:" << b << "\n";
				if(arr == 1){//right
					if(ry > n) break;
					int rp = Rfind(ry);
					if(x[rp] - y > r){
						rp = RfindP(ry,rp);
						b += (s[rp] - s[ry-1]);
						break;
					}
					b += (s[rp-1] - s[ry-1]);
					r -= (x[rp] - y); y = x[rp];
					if(b >= a[rp]){
						b += a[rp]; ry = rp+1;
					}
					else{
						arr = -arr; ry = rp;
						if(vis[rp]) break;
						vis[rp] = 1;
						stk.push(rp);
					}
				}
				else if(arr == -1){//left
					if(ly < 1) break;
					int lp = Lfind(ly);
					if(y - x[lp] > r){
						lp = LfindP(lp,ly);
						b += (s[ly] - s[lp-1]);
						break;
					}
					b += (s[ly] - s[lp]);
					r -= (y - x[lp]); y = x[lp];
					if(b >= a[lp]){
						b += a[lp]; ly = lp-1;
					}
					else{
						arr = -arr; ly = lp;
						if(vis[lp]) break;
						vis[lp] = 1;
						stk.push(lp);
					}
				}
			}
			cout << b << " ";
			while(!stk.empty()){
				int u = stk.top();
				vis[u] = 0; stk.pop();
			}
		}
		cout << "\n";
	} 
	return 0;
} 
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000000
*/
