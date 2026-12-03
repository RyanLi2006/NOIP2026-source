#include<bits/stdc++.h>
#define endl '\n'
#define ri register int
#define int long long
#define pii pair<int,int>
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define PINF 1e18
#define NINF 1e18
#define inf 2114514
#define mf 5011
#define sf 1011
using namespace std;
//性质1:由裴蜀定理可知，两值差是gcd(a+x,b+x)的最大值。
//性质2:如果两值差比两项最小的数还要小，那么就把它给乘上一个数，使得可以超过那个最小项
//性质3:对这个修正完之后的dis进行质因数分解，如果一个值取大于最小(从余系的角度思考问题)
int n,m,ansmin;
int fuc(int a,int b){
	if(a%b==0) return (a/b);
	return (a/b)+1;
}
void solve(){
	cin >> n >> m; 
	if(n==m){
		cout << n << endl;
		return ;
	}else if(n<m) swap(n,m);
	ansmin=min(n*m/__gcd(n,m),(n+1)*(m+1)/__gcd(n+1,m+1));
	
	int dlt=n-m,org=dlt;
	int a=fuc(n,dlt)*dlt,b=fuc(m,dlt)*dlt;
	ansmin=min(ansmin,(a*b)/__gcd(a,b));
	for(ri i=2;i<=sqrt(dlt)+1;i++){
		if(dlt==1) break;
		if(dlt%i!=0) continue;
		ansmin=min(ansmin,(n+i)*(m+i)/__gcd(n+i,m+i));
		int c=fuc(n,(org/i))*(org/i),d=fuc(m,(org/i))*(org/i);
		ansmin=min(ansmin,c*d/__gcd(c,d));
		while(dlt%i==0) dlt=dlt/i;
	}
	cout << ansmin << endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T; cin >> c >> T;
	while(T--) solve();
	return 0;
}