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
	int n,q;cin>>n>>q;
	while(q--){
		int a,b;cin>>a>>b;
		cout<<min(a,b)<<" ";
	}
	cout<<endl;
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)solve();
	
	return 0;
}
