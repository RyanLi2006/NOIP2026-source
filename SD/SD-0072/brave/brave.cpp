#include<bits/stdc++.h>
#define ll long long
#define For(i, j, k) for(int i=j;i<=k;i++)
using namespace std;

const int N = 500005;

ll a[N], xx[N];
int n, q, cnt;
ll d[N], P[N];
ll t, B;

void dfs(int l,int r,int dir){
	//cout << l << " " << r << " " << dir << "\n";
	if(t<0)return;
	int x;
	if(dir==1)x = r;
	else x = l;
	int p = x;
	while(t>=0&&x>=1&&x<=n){
		if(B>=a[x]){
			B+=a[x];
			t -= abs(xx[x+dir]-xx[x]);
			x += dir;
		}else break;
	}
//cout << x << "\n";
	if(x==p)cnt++;
	if(cnt>3)return;
	if(t<0)return;
	if(x==0)return;
	if(x>n)return;
	if(dir==1){
		t -= abs(xx[x]-xx[l]);
		dfs(l, x, -1);
	}else{
		t -= abs(xx[x]-xx[r]);
		dfs(x, r, 1);
	}
}

void solve(){
	cin >> n >> q;
	For(i, 1, n){
		cin >> a[i];
	}
	For(i, 1, n){
		cin >> xx[i];
	}
	For(i, 1, q){
		cnt = 0;
		int y;
		cin >> B >> y >> t;
		if(y<xx[1]){
			t-=xx[1]-y;
			dfs(0,1,1);
		}else if(y<xx[n]){
			int id = lower_bound(xx+1,xx+n+1,y)-xx;
			t-=xx[id]-y;
			dfs(id-1,id,1);
		}
		cout << B << " ";
		//if(i!=q)cout << " ";
	}
	cout << "\n";
}
void solveC(){
	cin >> n >> q;
	For(i, 1, n) cin >> a[i];
	For(i, 1, n) cin >> xx[i];
	For(i, 1, n){
		d[i] = a[i]+d[i-1];
	}
	For(i, 1, n){
		P[i] = a[i]-d[i-1];
		if(i!=1)P[i] = max(P[i-1], P[i]);
		//cout << P[i] << " ";
	}
	//cout << "\n";
	For(i, 1, q){
		int y;
		cin >> B >> y >> t;
		int idB;
		if(B>=P[n])idB = n;
		else idB = upper_bound(P+1,P+n+1,B)-P;
		if(P[idB]>B)idB--;
		int idt;
		if(y+t>=xx[n]) idt = n;
		else idt = upper_bound(xx+1,xx+n+1,y+t)-xx;
		if(xx[idt]>y+t)idt--;
		int ans = min(idB, idt);
		cout << d[ans]+B << " ";
		//if(i!=q)cout << " ";
		//cout << idB << " " << idt << "  " << P[n] << " " << y << " " << t << " " <<  d[ans]+B << "\n";
	}
	cout << "\n";
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c, t;
	cin >> c >> t;
	For(i, 1, t){
		if(c<=17&&c>=15)solveC();
		else solve();
	}
	
	return 0;
}
