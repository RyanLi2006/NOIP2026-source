#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define mkp make_pair
#define fi first
#define se second
#define debug(x) cerr<<#x<<" = "<<x<<endl
#define chkmin(a,b) a=min(a,b)
using namespace std;
const int N=5e5+5;
int x,y,T,Tid;
void sol(){
	cin>>x>>y;
	if(x==y){
		cout<<x<<endl;
		return ;
	}
	if(x>y)swap(x,y);
	int t=y-x,res=x*y;
	auto calc=[&](int d){
		if(x%d==0)chkmin(res,x*y/d);
		else{
			int k=(x/d+1)*d;
			chkmin(res,k*(k+t)/d);
		}
	};
	for(int j=1;j*j<=t;j++){
		if(t%j==0)calc(j),calc(t/j);
	}
	cout<<res<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>Tid>>T;
	while(T--)sol();
	return 0;
}
/*
big#Surprise@26
*/
