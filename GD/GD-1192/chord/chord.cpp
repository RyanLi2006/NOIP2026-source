#include<iostream>
#include<cmath>
#include<algorithm>
#define int long long 
using namespace std;
int testid,t;
int ans;
int x,y;
int chk(int d){
	int r = x%d;
	if(r==0)return x*y/d;
	int xx = x+(d-r),yy = y+(d-r);
	return xx*yy/d;
}
void solve(int d){
	if(d==0)ans = x;
	for(int i =1;i*i<=d;i++){
		if(d%i)continue;
		ans = min(ans,chk(i));
		ans = min(ans,chk(d/i));
	}
}
signed main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout); 
	cin>>testid>>t;
	while(t--){
		cin>>x>>y;
		ans = 1e18;
		if(x<y)swap(x,y);
		solve(x-y);
		cout<<ans<<"\n";
	}
} 
