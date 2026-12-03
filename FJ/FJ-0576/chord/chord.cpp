#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
int c,t;
int a,b;
int ans;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void sol(int x){
	int bb=(b%x==0?(b/x):(b/x+1))*x;
	int aa=a+bb-b;
	ans=min(ans,aa/gcd(aa,bb)*bb);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		int k=a-b;
		if(k==0){
			cout<<a<<endl;continue;
		}
		ans=1e18;
		for(int i=2;i*i<=k;i++){
			if(k%i==0){
				int j=k/i;
				sol(i);
				sol(j);
			}
		}sol(k);sol(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


0 4
1 1
1000 1
4 13
999 1000

*/








