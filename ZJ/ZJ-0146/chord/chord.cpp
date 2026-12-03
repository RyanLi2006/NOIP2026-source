#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+100;
int a,b,hhr[N],ant;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		cin>>a>>b; if(a>b) swap(a,b);
		int c=b-a; ant=0;
//		cout<<c<<"\n";
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				int now1=i,now2=c/i;
				hhr[++ant]=now1; if(now1!=now2) hhr[++ant]=now2;
			}
		}
		int ans=a*b/__gcd(1ll*a,1ll*b);
		for(int i=1;i<=ant;i++){
			if(a>hhr[i]) continue;
			int x=hhr[i]-a; int b1=b+x,a1=a+x;
			int now=a1*b1/__gcd(1ll*a1,1ll*b1);
			if(ans>now) ans=now;
 		}
 		if(c!=0){
 			int hhr1=a/c,hhr2=a%c;
 			int hhr3=c-hhr2;
 			int aa=a+hhr3,bb=b+hhr3;
 			int cnt=aa*bb/__gcd(1ll*aa,1ll*bb);
			cout<<min(cnt,ans)<<"\n";
 		}
 		else cout<<ans<<"\n";
	}
	return 0;
}
//900000001 999999991

