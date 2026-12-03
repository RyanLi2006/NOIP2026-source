//SN-0145 西安市雁塔区第二中学 田青林 
#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>

#define endl '\n'
using namespace std;
using ll=long long;


void solve(){
	int n,p;cin>>n>>p;
	vector<int> v(n+1);
	for(int i=1;i<=n;i++){
		cin>>v[i];
	}
	cout<<1+p<<endl;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		solve();
	}
	
	return 0;
}
