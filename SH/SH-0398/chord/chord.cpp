#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Inf=5e18+9;
int c,t,a,b,x,y,z,minn;
void solve(){
	cin>>a>>b;minn=Inf;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b)swap(a,b);
	x=a%(b-a);y=b-a;
	for(int i=1;i*i<=y;i++){
		if(y%i!=0)break;
		z=i;
		minn=min(minn,(((x+z-1)/z)*z+(a/y)*y)*(((x+z-1)/z)*z+(b/y)*y)/i);
	}
	for(int i=1;i*i<=y;i++){
		if(y%i!=0)break;
		z=y/i;
		minn=min(minn,(((x+z-1)/z)*z+(a/y)*y)*(((x+z-1)/z)*z+(b/y)*y)/z);
	}
	cout<<minn<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
