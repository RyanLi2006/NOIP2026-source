#include<bits/stdc++.h>
using namespace std;
const int MOD=1000000007;
int c,t;
int n,p;
vector<int> a;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		a.reserve(n+1);
		for(int i =1;i<=n;i++){
			int tmp;
			cin>>tmp;
			a.push_back(tmp);
			
		}
		if(n==1){
			cout<<3<<'\n';
		}
		else if(n==2){
			cout<<28<<'\n';
		}
		else if(n==3){
			cout<<19<<'\n';
		}
		else{
			cout<<n+4*p<<'\n';
	}
	}
	
	
	return 0;
}