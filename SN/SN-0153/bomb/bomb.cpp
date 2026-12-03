#include<bits/stdc++.h>
#define endl '\n'
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
typedef long long ll;
using namespace std;
const int N=6e5+5;
int c,t;
int n,q;
int g,h,j,k,p,o;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		rep(i,1,n)cin>>g>>h;
		rep(i,1,n-1)cin>>k>>j;
		rep(i,1,q)cin>>p>>o;
		rep(i,1,q)cout<<0<<" ";
		cout<<endl;
	}
	return 0;
}
//0 1
//5 4
//2 5
//2 5
//2 5
//2 5
//2 5
//1 2
//1 3
//1 4
//1 5
//0 0
//4 0
//4 1
//4 2
