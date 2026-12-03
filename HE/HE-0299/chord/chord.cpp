#include<bits/stdc++.h>
#define int long long
using namespace std;

inline void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return ;
	}
	
	if(a<b)swap(a,b);
	
	int x=a-b;
	
	int X=(x-a%x);
	if(X==x)X=0;
	
//	cout<<X<<'\n';
	
	int A=b+X;
	int ans=min(A*(A+x)/__gcd(A,A+x),a*b/__gcd(a,b));
//	cout<<A<<' '<<(A+x)<<' ';
	
	int pm=-1;
	
	for(int i=2;i<=sqrtl(x);i++){
		if(!(x%i)&&x/i>=b){
			pm=i;
			break;
		}
	}
	
	if(pm!=-1){
		ans=min({ans,(pm+1)*(x/pm)});
	}
	
	cout<<ans<<'\n';
	return ;
}

signed main(){
	cin.tie(nullptr)->ios::sync_with_stdio(false);
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
A - B 不变
设 A - B 为 X
则答案就是 min(A,A+X)
显然 A 是 X 的倍数的时候答案最小 
*/
