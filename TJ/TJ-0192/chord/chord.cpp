#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c,t,d,ans,tmp,r;
inline int gcd(int x,int y){
	if(x<y)swap(x,y);
	while(x%y){
		if(x<y)swap(x,y);
		int aa=x%y;
		x=y;
		y=aa;
	}
	return y;
}
inline void solve(){
	d=0;
	ans=tmp=4e18;
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	if(b-a==1){
		ans=1ll*a*b;
		cout<<ans<<'\n';
		return;
	}
	d=b-a;
	int tmp2=1ll*(1ll*a/d+((a%d)?1:0))*d,change=tmp2-a;
	ans=min(1ll*a/(gcd(a,b))*b,1ll*tmp2/(gcd(tmp2,b+change))*(b+change));
	if(a%d==0||d%a==0){
		cout<<ans<<'\n';
		return;
	}
	r=sqrtl(d);
	if(a<=d){
		for(int i=a;i<=r;i++){
			if(d%i==0){
				tmp=i+d;
				break;
			}
		}
		if(tmp>=4e18){
			for(int i=a-1;i>=2;i--){
				if(d%i==0&&1ll*d/i>=a){
					tmp=1ll*d/i+d;
					break;
				}
			}
		}
		ans=min(ans,tmp);
	}
	cout<<ans<<'\n';
	return;
}
signed main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

