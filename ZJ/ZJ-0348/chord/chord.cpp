#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,c,x,y,mi;
inline void pd(int r){
	if(r==1){
		mi=min(mi,x*y);
		return ;
	}
	int xx=x/r,yy=y/r;
	if(xx*r!=x)xx++;
	if(yy*r!=y)yy++;
	mi=min(mi,xx*yy*r);
	return ;
}
inline void solve(){
	cin>>x>>y;mi=x*y;
	if(x==y){
		cout<<x<<"\n";
		return ;
	}
	if(x>y)swap(x,y);
	int z=y-x,p=sqrt(z);
	for(int i=1;i<=p;i++)
		if(z%i==0){
			pd(z/i);
			pd(i);
		}
	cout<<mi<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)solve();
	
	// 45min solve T1  gg
	return 0;
}