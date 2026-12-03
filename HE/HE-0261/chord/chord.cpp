#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int i = (x);i <= (y);i++)
#define dow(i,x,y) for(int i = (x);i >= (y);i--)
#define int long long
#define N 100000009
int a,b,prime[N],cnt;
bool vis[N],isp[N];
void pre(){
	rep(i,2,N){
		if(!vis[i])prime[++cnt] = i;
		for(int j = 1;prime[j]*i<=N;j++){
			vis[prime[j]*i] =1;
			if(i%prime[j] == 0)break;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin >> c >> t;		
	pre();
	rep(i,2,N)isp[prime[i]] = 1;
	while(t--){
		cin >> a >> b;
		if(a < b) swap(a,b);
		if(a-b == 1){
			cout << a*b << endl;
			continue;
		}
		else if(a == b){cout << a << endl;continue;}
		else if(isp[a-b]){
			if(b > a-b){cout << 2*(a-b) << endl;continue;}
			else {cout << ((a+b)*(a-b)*2/__gcd(a+b,(a-b)*2)) << endl;continue;}
		}
		int ans = a*b/(__gcd(a,b));
		rep(x,1,10005){
			if((a+x)*(b+x)/__gcd(a+x,b+x) < ans)
			ans = (a+x)*(b+x)/__gcd(a+x,b+x);
		}
		cout << ans << endl;
	}
	return 0;
}
