#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,t;
int a,b;

int mygcd(int a,int b){
	if(b==0)	return a;
	return mygcd(b,a%b);
}

void solve(){
	cin >>a>>b;
	if(a==b){
		cout << a<<'\n';
		return;
	}
	int step=0;
	int limit=1e3;
	__int128 ans=1e9+7;
	while(step<=limit){
		int nowgcd=mygcd(a,b);
		__int128 res=a*b/nowgcd;
		a+=nowgcd,b+=nowgcd;
		
		ans=min(ans,res);
		
		step++;
	}
	long long llans=ans;
	cout <<llans<<endl;
}

signed main(){
	freopen("chord1.in","r",stdin);
	freopen("chord1.out","w",stdout);
	
	cin >> c>>t;
	while(t--){
		solve();
	}
}