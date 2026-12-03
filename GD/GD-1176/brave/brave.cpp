#include <bits/stdc++.h>
#define i64 long long
using namespace std;
const int N = 5e5+5;

int n, q;
i64 a[N], x[N];

void initm(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
	}
	for(int i = 1;i <= n;i++){
		cin >> x[i];
	}
	x[0]=-1e9-1;
	x[n+1]=1e9+1;
}
void solvem(){
	while(q--){
		i64 b, y, T;
		cin >> b >> y >> T;
		
		int mv = 1,l,r;
		r = lower_bound(x+1,x+n+1,y)-x;
		l = r-1;
		for(int i = r;;i=(mv?r:l)){
			if((i>=n+1&&mv==1)||(i<=0&&mv==0)) break;
			int t = abs(x[i]-y);
			if(t<=T){
				T -= t;
				y = x[i];
				
			} else {
				break;
			}
			
			if(b>=a[i]){
				b+=a[i];
				if(mv) r++;
				else l--;
			}
			else {
				if(mv == 0) break;
				mv = 1-mv;
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}

i64 s[N], ans[N];
int ra[N], la[N];
bool ok[N];

void init(){
	cin >> n >> q;
	for(int i = 1;i <= n;i++) s[i]=0;
	for(int i = 1;i <= n;i++){
		la[i] = 0;
		ra[i] = n+1;
		cin >> a[i];
		s[i] = s[i-1]+a[i];
	}
	x[0]=-2e9-1;
	x[n+1]=2e9+1;
	s[n+1]=s[n];
	for(int i = 1;i <= n;i++){
		cin >> x[i];
	}
	for(int i = 1;i <= q;i++) ok[i] = false, ans[i] = 0;
}

struct tr{
	int id, r;
	i64 val;
	bool operator < (const tr &rhs) const {
		return r > rhs.r;
	}
};
struct tl{
	int id, r;
	i64 val;
	bool operator < (const tl &rhs) const {
		return r < rhs.r;
	}
};
struct st{
	int id;
	i64 val;
	bool operator < (const st &rhs) const {
		return val > rhs.val;
	}
};
struct task{
	i64 b, y, T;
	int r;
}d[N];

void solve(){
	priority_queue<tr> str;
	priority_queue<tl> stl;
	
	for(int j = 1;j <= q;j++){
		int b, y, T;
		cin >> b >> y >> T;
		d[j].b = b, d[j].y = y, d[j].T = T;
		int r = upper_bound(x+1,x+n+1,y)-x;
		d[j].r = r;
		//printf("[Debug] d[%d].r = %d\n",j,d[j].r);
		str.push({j, r ,b-s[r-1]});
	}
	
	priority_queue<st> qr;
	for(int i = 1;i <= n;i++){
		if(!str.empty()){
			tr tp = str.top();
			if(tp.r == i){
				//printf("[Debug] activated {%d, %d}\n",tp.id,tp.val);
				qr.push({tp.id, tp.val});
				str.pop();
			}
		}
		//printf("[Debug] i = %d, a[i] = %d, a[i-1] = %d, s[i] = %d, s[i-1] = %d\n",i,a[i],a[i-1],s[i],s[i-1]);
		//if(!qr.empty())printf("[Debug] i = %d, qr.top() = {%d, %d}\n",i,qr.top().id,qr.top().val);
		while(!qr.empty() && a[i]-s[i-1] > qr.top().val){
			ra[qr.top().id] = i;
			//printf("[Debug] found ra[%d] = %d\n",qr.top().id,i);
			qr.pop();
		}
		
	}
	
	for(int j = 1;j <= q;j++){
		int b = d[j].b, y = d[j].y, T = d[j].T, r = d[j].r;
		if(x[ra[j]] - y >= T){
			ok[j] = true;
			int rt = upper_bound(x+1,x+n+1,y+T)-x-1;
			ans[j] = b + s[rt] - s[r-1];
		}
		else {
			b += s[ra[j]-1] - s[r-1];
			T -= x[ra[j]] - y;
			stl.push({j, r ,b+s[r-1]});
			d[j].b = b;
			d[j].T = T;
			d[j].y = x[ra[j]];
		}
	}
	
	priority_queue<st> ql;
	for(int i = n;i >= 1;i--){
		if(!stl.empty()){
			tl tp = stl.top();
			if(tp.r-1 == i){
				//printf("[Debug] activated {%d, %d}\n",tp.id,tp.val);
				ql.push({tp.id,tp.val});
				stl.pop();
			}
		}
		//printf("[Debug] i = %d, a[i] = %d, a[i-1] = %d, s[i] = %d, s[i-1] = %d\n",i,a[i],a[i-1],s[i],s[i-1]);
		//if(!ql.empty())printf("[Debug] i = %d, ql.top() = {%d, %d}\n",i,ql.top().id,ql.top().val);
		while(!ql.empty() && a[i] + s[i] > ql.top().val){
			la[ql.top().id] = i;
			//printf("[Debug] found la[%d] = %d\n",ql.top().id,i);
			ql.pop();
		}
		
	}
	
	for(int j = 1;j <= q;j++){
		if(ok[j]) continue;
		int b = d[j].b, y = d[j].y, T = d[j].T, r = d[j].r;
		if(y-x[la[j]]>=T){
			int lt = lower_bound(x+1,x+n+1,y-T)-x-1;
			ans[j] = b + s[r-1]-s[lt];
		}
		else {
			ans[j] = b + s[r-1]-s[la[j]];
		}
	}
	for(int j = 1;j <= q;j++){
		cout << ans[j] << ' ';
	}
	cout << "\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	
	if(c <= 9) {
		while(t--) {
			initm();
			solvem();
		}
	}
	else {
		while(t--){
			init();
			solve();
		}
	}
} 
