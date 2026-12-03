#include<bits/stdc++.h>
using namespace std;

#define int long long
using ull=unsigned long long;
const int N=5e3+7;
const ull P=1e9+7;
const int MOD=1e9+7;

unordered_map<ull,bool> mp;

int n,p,S;
int a[N];
int b[N];

ull gethash(){
	ull res=0;
	for(int i=1;i<=n;i++){
		res=res*P+a[i]+1;
	}
	return res;
}

int fpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)	res=res*a%MOD;
		a=a*a%MOD;
		b>>=1;
	}
	return res;
}

int getsum(){
	int sum=0;
	for(int i=1;i<=n;i++){
		sum=sum+a[i];
	}
	return sum;
}

void dfs(){
	int has=gethash();
	if(mp.count(has)){
		return;
	}
	mp[has]=1;
//	for(int i=1;i<=n;i++){
//		cout << a[i] <<' ';
//	}
//	cout <<'\n';
	S=(S+fpow(p,getsum()))%MOD;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int i=l;i<=r;i++){
				bool ok=0;
				for(int j=l;j<=r;j++){
					if(a[j]!=i)	ok=1;
					b[j]=a[j];
					a[j]=i;
				}
				if(ok==0){
					continue;
				}
				dfs();
				for(int j=l;j<=r;j++){
					a[j]=b[j];
				}
			}
		}
	}
}

void solve(){
	cin >> n>> p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	S=0;
	mp.clear();
	dfs();
	cout <<S<<'\n';
}

signed main(){
	freopen("bird3.in","r",stdin);
	freopen("bird3.out","w",stdout);
	int c,T;
	cin >> c >>T;
	while(T--){
		solve();
	}
}