#include<iostream>
#include<vector>
#include<functional>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
} 
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b)swap(a,b);
	vector<int> y(100005);
	int d=b-a,_d=b-a,ans=a/gcd(a,b)*b;
	for(int i=2;i*i<=d;i++){
		while(_d%i==0){
			_d/=i;
			y[i]++;
		}
		if(_d==1)break;
	}
//	for(int i=2;i<=40005;i++){
//		if(y[i]!=0){
//			cerr<<i<<":"<<y[i];
//		}
//	}
	function<void(int,int)> dfs=[&](int ptr,int sum){
		while(true){
			if(y[ptr]!=0||ptr>=40005)break;
			ptr++;
		}
		if(ptr==40005){
			int at=sum-a%sum;
			ans=min(ans,(a+at)/sum*(b+at));
			return;
		}
		for(int i=0;i<=y[ptr];i++){
			dfs(ptr+1,sum);
			sum*=ptr;
		}
	};
	dfs(2,1);
	dfs(2,_d);
	cout<<ans<<'\n';
}
#undef int
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}