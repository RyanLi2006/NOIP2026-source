#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pnt pair<int,int>
#define lowbit(x) ((x)&(-(x)))
void solve(){
	int a,b;
	scanf("%lld %lld",&a,&b);
	if(a>b)swap(a,b);
	int c=b-a;
	if(c==0)printf("%lld\n",a);
	else if(a>c){
		int A=(a+c-1)/c*c;
		printf("%lld\n",A*(A+c)/c);
	}else{
		int ans=1e18;
		for(int i=1;i<=sqrtl(c);i++){
			if(c%i==0){
				if(i>=a)ans=min(ans,(i-a+b));
				if(c/i>=a)ans=min(ans,(c/i-a+b));
			}
		}
		printf("%lld\n",ans);
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	int T=1,c=0;
//	cin>>T;
	scanf("%lld %lld",&c,&T);
	while(T--){
		solve();
	}
}