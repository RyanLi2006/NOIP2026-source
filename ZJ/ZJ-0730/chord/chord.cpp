#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define endl '\n'
#define int long long
using namespace std;
int gcd(int a,int b){
	return a%b==0?b:gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b)swap(a,b);
	int ans=lcm(a,b);
	int x=a,y=b;
	int txx=1;
	int txy=1;
	if(a%b==0){
		cout<<a<<endl;
		return ;
	}
	while(x>=-txx){
		if(txx<0&&x%(-txx)==0){
			ans=min(ans,lcm(a+x/(-txx),b+x/(-txx)));
		}
		if(txy<0&&y%(-txy)==0){
			ans=min(ans,lcm(a+y/(-txy),b+y/(-txy)));
		}
		if(x==0||y==0)break;
		if(txx>=0&&txy<=0){
			int tmp=x,tmpx=txx;
			txx=txy;
			txy=tmpx-txy*(x/y);
			x=y;
			y=tmp%y;
		}
		if(x==0||y==0)break;
		x-=y;
		y=y;
		txx-=txy;
		if(x<y){
			swap(x,y);
			swap(txx,txy);
		}
	}
	cout<<ans<<endl;
}
signed main(void){
	IOS;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
