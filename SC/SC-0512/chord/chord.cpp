#include<bits/stdc++.h>
#define int long long
#define il inline
#define INF 0x3f3f3f3f3f3f3f3f
#define For(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define For_(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
using namespace std;
int c,t,a,b,dif,ans;
il int gcd(int a,int b){
	int tmp;
	while(b){
		tmp=b;
		b=a%b;
		a=tmp;
	}
	return a;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord6.in","r",stdin);
//	freopen("chord6.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=a*b/gcd(a,b);
		dif=abs(a-b);
		for(int d=1;d*d<=dif;d++){
			if(dif%d==0){
				int x=d-a%d;
				ans=min(ans,(a+x)*(b+x)/d);
				int dd=dif/d;
				int xx=dd-a%dd;
				ans=min(ans,(a+xx)*(b+xx)/dd);
			}
		}
		cout<<ans<<'\n';
	}
	return !"I'm xcb";
}