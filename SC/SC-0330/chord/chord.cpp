#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int gcd(int x,int y){
	if(y==0)return(x);
	return(gcd(y,x%y));
}int n,m,c,t;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(cin>>c>>t;t--;){
		cin>>n>>m;
		if(n>m)swap(n,m);
		int x=m-n,y;
		if(!x){
			cout<<m<<'\n';
			continue;
		}for(y=n;y%x!=0&&x%y!=0;++y);
		m+=y-n,n=y,
		cout<<m*n/gcd(m,n)<<'\n';
	}return(0);
} 