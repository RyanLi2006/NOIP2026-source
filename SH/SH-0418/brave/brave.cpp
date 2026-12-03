#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 600009
#define inf ((int)1e18)
int n,m,a[N],x[N];
struct query{ int b,y,t; } q[N]; 
void solveBF(){
	a[0] = a[n + 1] = inf;
	for(int z = 1;z <= m;z++){
		char ch = (z == m ? '\n' : ' ');
		int b = q[z].b,y = q[z].y,t = q[z].t;
		int l = 0,r = n + 1,p = 1;
		for(int i = 1;i <= n;i++)
			if(x[i] >= y){ r = i; break; }
		if(r == n + 1){
			cout<<b<<ch;
			continue;
		}
		l = r - 1;
		while(((p == 0 && l >= 1) || (p == 1 && r <= n)) && (b >= a[l] || b >= a[r]) && t >= 0){
			if(p){
				t -= x[r] - y; y = x[r];
				if(t >= 0){
					if(b >= a[r]) b += a[r++];
					else p = 0;
				}
			}else{
				t -= y - x[l]; y = x[l];
				if(t >= 0){
					if(b >= a[l]) b += a[l--];
					else p = 1;
				}
			}
		}
		cout<<b<<ch;
	}
}
int lg[N],mxl[20][N],mxr[20][N],sum[N];
int qr(int l,int r){
	int p = lg[r - l + 1];
	return max(mxr[p][l],mxr[p][r - (1 << p) + 1]);
}
int ql(int l,int r){
	int p = lg[r - l + 1];
	return max(mxl[p][l],mxl[p][r - (1 << p) + 1]);
}
int findr(int b,int s){
	int l = s,r = n,ans = s;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(b - sum[s - 1] >= qr(s,mid)) ans = mid + 1,l = mid + 1;
		else r = mid - 1;
	}
	return ans;
}
int findl(int b,int s){
	int l = 1,r = s,ans = s;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(b + sum[s] >= ql(mid,s)) ans = mid - 1,r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}
void solve(){
	for(int i = 2;i <= n;i++) lg[i] = lg[i >> 1] + 1;
	for(int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
	for(int i = 1;i <= n;i++) mxl[0][i] = a[i] + sum[i],mxr[0][i] = a[i] - sum[i - 1];
	for(int p = 1;(1 << p) <= n;p++){
		for(int i = 1;i + (1 << p) - 1 <= n;i++){
			mxl[p][i] = max(mxl[p - 1][i],mxl[p - 1][i + (1 << p - 1)]);
			mxr[p][i] = max(mxr[p - 1][i],mxr[p - 1][i + (1 << p - 1)]);
		}
	}
	x[0] = x[1]; x[n + 1] = x[n];
	for(int z = 1;z <= m;z++){
		char ch = (z == m ? '\n' : ' ');
		int b = q[z].b,y = q[z].y,t = q[z].t;
		int r = lower_bound(x + 1,x + n + 1,y) - x;
		if(r == n + 1){
			cout<<b<<ch;
			continue;
		}
		int l = r - 1,lstl = -1,lstr = -1,dir = 1;
		// cout<<"qwq "<<l<<" "<<r<<endl;
		while(t){
			if(dir){
				int tmp = findr(b,r);
				// cout<<"R "<<b<<" "<<r<<" "<<tmp<<endl;
				if(tmp == lstr) break;
				if(t >= x[tmp] - y){
					lstr = tmp;
					b += sum[tmp - 1] - sum[r - 1];
					t -= x[tmp] - y;
					y = x[tmp];
					r = tmp;
					dir = 0;
					if(tmp == n + 1) break;
				}else{
					tmp = upper_bound(x + r,x + n + 1,y + t) - x;
					// cout<<"End R "<<tmp<<endl;
					b += sum[tmp - 1] - sum[r - 1];
					break;
				}
			}else{
				int tmp = findl(b,l);
				// cout<<"L "<<b<<" "<<l<<" "<<tmp<<endl;
				if(tmp == lstl) break;
				if(t >= y - x[tmp]){
					lstl = tmp;
					b += sum[l] - sum[tmp];
					t -= y - x[tmp];
					y = x[tmp];
					l = tmp;
					dir = 1;
					if(tmp == 0) break;
				}else{
					tmp = lower_bound(x + 1,x + l + 1,y - t) - x - 1;
					// cout<<"End L "<<tmp<<endl; 
					b += sum[l] - sum[tmp];
					break;
				}
			}
		}
		cout<<b<<ch;
	}
}
signed main(){
	// system("fc brave.out brave10.ans"); return 0; 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	int C,T,uwu = 0;
	cin>>C>>T;
	while(T--){
		uwu++;
		cin>>n>>m;
		for(int i = 1;i <= n;i++) cin>>a[i];
		for(int i = 1;i <= n;i++) cin>>x[i];
		for(int i = 1;i <= m;i++) cin>>q[i].b>>q[i].y>>q[i].t;
		if(C <= 9) solveBF();
		else solve();
	}
}
