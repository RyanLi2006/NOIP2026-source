#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5005;
const int MOD=1e9+7;
int c,t,n;
ll p;
int a[N];
bool vis[N];
set<vector<int>> st;

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%MOD;
		a=a*a%MOD; 
		b>>=1;
	}
	return res;
}

ll res;
void calc(vector<int>& v){
	if(st.count(v)) return;
	//for(int i:v) cout << i << " ";
	//cout << "\n";
	st.insert(v);
	ll s=0;
	for(int i:v) s+=i;
	ll nr=qpow(p,s)%MOD;
	res=(res+nr)%MOD;
}

void dfs(int cnt,vector<int>& v){
	calc(v);
	vector<int> nv=v;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					for(int k=l;k<=r;k++){
						nv[k]=i;
					}
					dfs(cnt+1,nv);
					for(int k=l;k<=r;k++){
						nv[k]=v[k];
					}
				}
			}
			vis[i]=0;
		}
	}
}

void solve(){
	cin >> n >> p;
	vector<int> v(n+1);
	for(int i=1;i<=n;i++) cin >> a[i],v[i]=a[i];
	
	res=0;
	dfs(1,v);
	
	cout << res << "\n";
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	
	cin >> c >> t;
	while(t--) solve();
	return 0;
} 
