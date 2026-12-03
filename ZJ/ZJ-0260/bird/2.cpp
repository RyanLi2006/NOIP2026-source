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

void dfs(int x){
	int has=gethash();
	if(mp.count(has)){
		return;
	}
	mp[has]=1;
//		for(int i=1;i<=n;i++)
//			cout << a[i]<<' ';
//		cout <<endl;
	
	if(x>n){
//		for(int i=1;i<=n;i++)
//			cout << a[i]<<' ';
//		cout <<endl;
cout << getsum()<<" a\n";
		S=(S+fpow(p,getsum()))%MOD;
		return;
	}
	
	dfs(x+1);
	for(int l=1;l<=x;l++){
		for(int i=l;i<=x;i++){
			vector<int> b(n+1,0);
			for(int j=l;j<=x;j++){
				b[j]=a[j];
				a[j]=i;
			}
			dfs(x+1);
			for(int j=l;j<=x;j++){
				a[j]=b[j];
			}
			
			for(int k=1;k<=n;k++)
				cout << a[k]<<' ';
			cout <<endl;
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
	dfs(1);
	cout <<S<<'\n';
}

signed main(){
	freopen("bird1.in","r",stdin);
	freopen("bird1.out","w",stdout);
	int c,T;
	cin >> c >>T;
	while(T--){
		solve();
	}
}