#include<cstdio>
#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=2e5+5,INF=1e18;
int c,t,a,b,ans;
int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
void solve1(){
	while(t--){
		cin>>a>>b;
		ans=INF;
		if(a>b){
			swap(a,b);
		}
		for(int i=0;i<=10000;i++){
			ans=min(ans,lcm(a+i,b+i));
//			cout<<i<<" "<<ans<<" "<<a+i<<" "<<b+i<<" "<<lcm(a+i,b+i)<<"\n";
		}
		cout<<ans<<"\n";
	}
	return;
}
void solve2(){
	while(t--){
		cin>>a>>b;
		cout<<lcm(a,b)<<"\n";
	}
	return;
}
void solve3(){
	while(t--){
		cin>>a>>b;
		ans=-1;
		if(a==b){
			cout<<b<<"\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(b/a>=2){
			for(int k=b/a;k>=2;k--){
				if((b-k*a)%(k-1)==0){
					ans=(b-k*a)/(k-1);
					break;
				}
			}
			cout<<(ans!=-1?b+ans:lcm(a,b))<<"\n";
		}else{
			if(a>b){
				swap(a,b);
			}
			for(int i=0;i<=10000;i++){
				ans=min(ans,lcm(a+i,b+i));
//			cout<<i<<" "<<ans<<" "<<a+i<<" "<<b+i<<" "<<lcm(a+i,b+i)<<"\n";
			}
			cout<<ans<<"\n";
			//ע�⵽ans%(b-a)==0 
		}
	}
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=9){
		solve1();
	}else if(c>=10&&c<=12){
		solve2();
	}else{
		solve3();
	}
	return 0;
}
