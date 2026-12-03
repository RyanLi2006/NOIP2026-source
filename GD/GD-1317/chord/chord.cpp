#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<"\n";
		return ;
	}
	int cha=b-a;
	int maxa=b/a;
	if(maxa<=1){
		int t=cha-(a+cha)%cha;
		cout<<min((a+t)*(b+t)/__gcd(a+t,b+t),a*b/__gcd(a,b))<<"\n";
//		for(int i=5e7;i<=1e8;i++){
//			if((a+i)*(b+i)/__gcd(a+i,b+i)==10999998900){
//				cout<<i<<"\n";
//				cout<<(a+i)*(b+i)/__gcd(a+i,b+i)<<"qaq\n";
//				break;
//			}
//		}
		return ;
	}
	//枚举最终倍数k  
	//找出差值的最大因数（小于初始倍数） 
	int minans=1e18;
	for(int x=1;x*x<=cha;x++){//1e5
		if(cha%x==0){
			if(x+1<=maxa)minans=min(minans,cha*(x+1)/x);
			int t=cha/x;
			if(t+1<=maxa)minans=min(minans,cha*(t+1)/t);
		}
	}
	cout<<minans<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C;
	cin>>C;
	int T=1;
	cin>>T;
	while(T--)solve();
	return 0;
}
