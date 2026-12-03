#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define endl '\n'
const int M=1e9+7;
bool zero[15005];
int xpow(int d,int z){
	if (z==1) return d;
	else{
		int t=xpow(d,z/2);
		if (z%2==0) return t%M*t%M;
		else return (t%M*t%M*d%M);
	}
}


void solve(){
	
	int n,p,ans=0;
	cin>>n>>p;
	memset(zero,0,sizeof(zero));
	vector<int> a(n);
	for (int i=0;i<n;i++){
		cin>>a[i];
		if (!a[i]) zero[i]=1;
	}
	
	for (int i=0;i<n;i++){
		
	}
	
	
	
	return;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	
//	int c,t; cin>>c>>t;
//	while(t--){
//		solve();
//	}
	
	return 0;
} 


