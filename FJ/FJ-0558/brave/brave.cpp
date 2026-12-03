#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e5+5;
int c,t,n,q;
int a[N],x[N];
bool vis[N];

int nxt_left(int nx){
	int l=1,r=n;
	int res=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(vis[mid]){
			r=mid-1;
		}
		else if(x[mid]<nx){
			res=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return res;
}

int nxt_right(int nx){
	int l=1,r=n;
	int res=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(vis[mid]){
			l=mid+1;
		}
		else if(x[mid]>nx){
			res=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return res;
}

void solve(){
	cin >> n >> q;
	for(int i=1;i<=n;++i) cin >> a[i];
	for(int i=1;i<=n;++i) cin >> x[i];
	
	//vector<ll> v;
	while(q--){
		ll b,r;
		int y;
		cin >> b >> y >> r;
		
		for(int i=1;i<=n;++i) vis[i]=0;
		
		int nx=y,dir=1;
		ll t=0;
		bool fly=0; 
		while(t<=r){
			//cout << "\n";
			int nxt=(dir?nxt_right(nx):nxt_left(nx));
			if(nxt==-1) break;
			ll nt=abs(x[nxt]-nx);
			if(t+nt>r){
				break;
			}
			t+=nt;
			nx=x[nxt];
			//cout << t << ": " << nxt << " " << nx << "\n";
			if(a[nxt]<=b){
				b+=a[nxt];
				vis[nxt]=1;
				fly=0;
			}
			else{
				dir=1-dir;
				if(fly) break;
				fly=1;
			}
			//cout << b << "\n";
			//for(int i=1;i<=n;i++) cout << vis[i] << " ";
			//cout << "\n";
			//cout << "\n";
			//if(t==5) return;
		}
		
		//v.push_back(b);
		cout << b << " "; 
	}
	
	/*int len=v.size();
	cout << v[0];
	for(int i=1;i<len;i++) cout << " " << v[i];*/
	
	cout << "\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	
	cin >> c >> t;
	while(t--) solve();
	return 0;
} 
