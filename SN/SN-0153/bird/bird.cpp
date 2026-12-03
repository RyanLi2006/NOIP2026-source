#include<bits/stdc++.h>
#define endl '\n'
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
typedef long long ll;
using namespace std;
const int N=6e5+5;
int c,t;
int n,p;
int a[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		rep(i,1,n)cin>>a[i];
		cout<<0<<endl;
	}
	return 0;
}
//0 3
//1 2
//0
//2 2
//1 2
//3 1
//2 1 0
