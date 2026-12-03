#include<iostream>
#include<algorithm>
#include<map>
#define ll long long
using namespace std;

const int base=131;
const int mod=1e9+7;
const int N=5100;
int n, p;
int b[N];
map<ll, ll> d;
ll ans;

ll pow(ll x, ll y){
	ll sum=1;
	if(y==0) return 1;
	while(y){
		if(y&1){
			sum=(sum*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return sum;
}

void dfs(){
	ll hash=0;
	for(int i=1; i<=n; i++){
		hash=((hash*base)+b[i])%mod;
	}
	if(d[hash]) return ;
//	cout << hash << '\n';
	d[hash]=true;
	ll s=0;
	for(int i=1; i<=n; i++){
		s+=b[i];
	}
//	cout << pow(p, s) << ' ';
	ans=(ans+pow(p, s))%mod;
	int a[7];
	for(int i=1; i<=n; i++){
		a[i]=b[i];
	}
	for(int i=1; i<=n; i++){
		for(int j=i; j<=n; j++){
			for(int x=i; x<=j; x++){
				for(int i=1; i<=n; i++){
					b[i]=a[i];
				}
				for(int k=i; k<=j; k++){
					b[k]=x;
				}
				dfs();
			}
		}
	}
}

int main(){
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	int C, T;
	cin >> C >> T;
	while(T--){
		d.clear();
		ans=0;
		cin >> n >> p;
		for(int i=1; i<=n; i++){
			cin >> b[i];
		}
		dfs();
		cout << ans << '\n';
	}
	
	return 0;
}
