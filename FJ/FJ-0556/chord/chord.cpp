#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
int gcd(int x,int y){return !y ? x : gcd(y,x%y);}

void check(int &res,int i){
	int k=b/i; if(b%i) k++; int x=k*i-b;
	res=min(res,(a+x)/gcd(a+x,b+x)*(b+x));
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> T; while(T--){
		cin >> a >> b; if(a<b) swap(a,b);
		int ans=a*b/gcd(a,b);
		for(int i=1;i*i<=a-b;i++) if((a-b)%i==0){
			int j=(a-b)/i;
			check(ans,i);
			if(i!=j)
				check(ans,j);
		}
		cout << ans <<"\n";
	}
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991
*/
