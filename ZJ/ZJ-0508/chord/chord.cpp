#include<bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e18+7;
void solve(){
	int a,b;cin>>a>>b;
	if(a<b) swap(a,b);
	if(a-b==1){
		cout<<a*b<<"\n";
		return ;
	}if(a==b){
		cout<<a<<"\n";
		return ;
	}if(a-b<=1000){
		int del=a-b;
		int minn=INF;
		for(int i=0;i<=del;i++){
			int ggcd=__gcd(a+i,b+i);
//			if(minn<(a+i)/ggcd*(b+i)) cout<<"a+x b+x gcd ans : "<<a+i<<" "<<b+i<<" "<<ggcd<<" "<<(a+i)/ggcd*(b+i)<<"\n";
			minn=min((a+i)/ggcd*(b+i),minn);
		}cout<<minn<<"\n";
		return ;
	}
	//质数情况的部分分
	//在这种情况下，当a-b>b时，b=a-b取到期望值
	//而对于a-b<b时,b=(a-b)*x时取期望值,且此时(a-b)*x刚好大于b
	int delta=a-b;
	if(a-b>=b){
		
		int del=(a-b)-b;
		cout<<(a+del)/delta*(a-b)<<"\n";
//		int minn=INF;
//		for(int i=del;i>=0;i--){
//			int ggcd=__gcd(a+i,b+i);
//			minn=min((a+i)/ggcd*(b+i),minn);
//			if(ggcd==a-b){
//				cout<<"a+x b+x gcd ans : "<<a+i<<" "<<b+i<<" "<<ggcd<<" "<<(a+i)/ggcd*(b+i)<<"\n";
//				break;
//			}
//		}cout<<minn<<"\n";
	}else{
		int x=(b-1)/(a-b)+1;
		int del=(a-b)*x-b;
//		cout<<"（a-b）*x : "<<(a-b)*x<<"\n";
		cout<<(a+del)/delta*((a-b)*x)<<"\n";
	}
	
	return ;
}
//bro完蛋嘞
//T1数论不会做嘞
//90pts好像也还行．．．
//AFOAFOAFO
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		solve();
	}return 0;
}