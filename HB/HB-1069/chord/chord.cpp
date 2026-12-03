#include<bits/stdc++.h>
#define int long long
using namespace std;
int check(int a,int b){
	return a/__gcd(a,b)*b;
}
namespace origin{
	void solve(){
		int a,b;
		cin>>a>>b;
		int ans=LONG_LONG_MAX;
		if(a-b==1||b-a==1){
			cout<<a*b<<'\n';
			return;
		}
		if(a==b){
			cout<<a<<'\n';
			return;
		}
		for(int i=0;i<=100000000;i++){
			ans=min(ans,check(a+i,b+i));
			if(ans==a+i||ans==b+i)
				break;
		}
		cout<<ans<<'\n';
	}
};
namespace solve1{	//1~3 OK
	void solve(){
		int a,b;
		cin>>a>>b;
		int ans=LONG_LONG_MAX;
		for(int i=0;i<=100;i++)
			ans=min(ans,check(a+i,b+i));
		cout<<ans<<'\n';
	}
};
namespace solve2{	//4~9 OK
	void solve(){
		int a,b;
		cin>>a>>b;
		int ans=LONG_LONG_MAX;
		if(a==b){
			cout<<a<<'\n';
			return;
		}
		for(int i=0;i<=1000;i++){
			ans=min(ans,check(a+i,b+i));
			if(ans==a+i||ans==b+i)
				break;
		}
		cout<<ans<<'\n';
	}
};
namespace solve3{	//10~12 OK
	void solve(){
		int a,b;
		cin>>a>>b;
		cout<<a*b<<'\n';
	}
};
namespace solve4{	//maybe all OK
	void solve(){
		int a,b;
		cin>>a>>b;
		if(a>=b)swap(a,b);
		int ans=check(a,b);
		int delta=(a-b>0?a-b:b-a);
		if(a==b){
			cout<<a<<'\n';
			return;
		}
		if(a-b==1||b-a==1){
			cout<<a*b<<'\n';
			return;
		}
		for(int i=0;i<=max(a,b);i++){
			// if((b+i)%(a+i)==0)
			// 	ans=min(ans,b+i);
			// else
			// 	ans=min(ans,check(a+i,b+i));
			// ================
			if(a+i<=delta&&(b+i)%(a+i)==0){
				ans=min(ans,check(a+i,b+i));
				break;
			}
			if((a+i>delta)&&((a+i)%delta==0)&&((b+i)%delta==0)){
				ans=min(ans,check(a+i,b+i));
				break;
			}
		}
		cout<<ans<<'\n';
	}
};
void route(int c){
	if(c==0)solve4::solve();
	else if(c<=3)solve1::solve();
	else if(c<=9)solve2::solve();
	else if(c<=12)solve3::solve();
	else solve4::solve();
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
		route(c);
	return 0;
}