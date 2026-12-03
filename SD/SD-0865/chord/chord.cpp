#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
//    ios::sync_with_stdio(0);
//    cin.tie(0);
//    cout.tie(0);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		if(a==b) printf("%lld\n",a);
		else if(b-a==1) printf("%lld\n",a*b);
		else{
			int num=b-a,ans=0x7fffffffffffff;
			for(int x=1;x*x<=num;x++){
				if(num%x) continue;
				int tmp=(b-1)/x+1;
				int ad=tmp*x-b;
				ans=min((a+ad)/__gcd(a+ad,b+ad)*(b+ad),ans);
				int tx=num/x;
				tmp=(b-1)/tx+1;
				ad=tmp*tx-b;
				ans=min((a+ad)/__gcd(a+ad,b+ad)*(b+ad),ans);
//				cout<<x<<" "<<ans<<'\n';
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}

