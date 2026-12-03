#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define PII pair<int,int>
#define pb push_back
#define L id*2
#define R id*2+1
const int N=1e5+5,mod=998244353;
int n,m,k,q,T;
int a,b;
bool check_prime(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
ll gcd(int a,int b){
	if(!b){
		return 1ll*a;
	}
	return gcd(b,a%b);
}
vector<int>p;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==b||b%a==0){
		cout<<b<<"\n";
		return;
	}
	if(a==b-1){
		cout<<1ll*a*b<<"\n";
		return;
	}
	int alb=b-a,cnt;
	if(a<=alb){//如果可能构造出倍数关系，那么再劣也是直接把差值*2 
		if(check_prime(alb)){
			cout<<alb*2<<"\n";
			return;
		} //答案是差值/(n-1)*n,n为a与b在变化后的倍数关系 ，n肯定越大越好，可是差值/(n-1)又不能小于a 
		//如果上述条件满足，答案不小于b肯定也满足
		p.clear();
		for(int i=1;i*i<=alb;i++){
			if(alb%i==0){
				p.pb(i);
				if(i*i!=alb){
					p.pb(alb/i);
				}
			}
		}
		sort(p.begin(),p.end());
		cnt=lower_bound(p.begin(),p.end(),a)-p.begin();
		cout<<1ll*p[cnt]*(alb/p[cnt]+1)<<"\n";
	}else{//让两个数的差成为他们的gcd 
//		cout<<1ll*a*b<<"\n";
		int aa=(a+alb-1)/alb*1ll*alb;//aa代表a可变的最小的b-a的倍数 
		int bb=b+aa-a;
		cout<<1ll*aa*bb/gcd(aa,bb)<<"\n"; 
	}
}
signed main(){
	ios;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
999999991->1099999890
900000001->999999900
正确性呢？
——样例里看不出来，不过看起来没问题 
*/
