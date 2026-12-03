#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int inf=1e18;
int c,T,a,b; 
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return ;
	}
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<endl;
		return ;
	}
	int d=b-a;
	if(a<b/2){
		int mnfact=inf;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				if(i>a&&i<mnfact) mnfact=i;
				if((d/i)>a&&(d/i)<mnfact) mnfact=d/i;
			}
		}
		cout<<b+(mnfact-a)<<endl;
	}
	else{
		if(a%d==0){
			cout<<(a/d)*(a/d+1)*d<<endl;
			return ;
		}
		else{
			cout<<(a/d+1)*(a/d+2)*d<<endl;
			return ;
		}
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
我常常追忆过去。关注luogu 1253524谢谢喵 
*/
