#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q,b,y,r,dir,rm,lm,pos,fit;
int a[500005],x[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	
	while (t--){
		cin>>n>>q;
		
		for (int i = 1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for (int i = 1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		x[n+1] = 1e18;
		for (int j = 1;j<=q;j++){
			scanf("%lld",&b);
			scanf("%lld",&y);
			scanf("%lld",&r);
		//	cin>>>>>>;
			
			dir = 1;
			
			rm = lower_bound(x+1,x+n+2,y)-x;
			lm = rm-1;
			pos = y;fit = b;
			
			int cnt = 0;
			int flg = 0;//end
			int fail_r = 0,fail_l = 0;
			while (1){
				if (flg) break;
				if (fail_r && fail_l){
					printf("%lld ",fit);
					break;
				}
				
				if (dir == 1){
					fail_r = 1;
					for (int i = rm;i<=n+1;i++){
						//over
						if (i == n+1){
							printf("%lld ",fit);
							flg = 1;
							break;
						}
						//time 
						if (x[i]-pos + cnt > r){
							printf("%lld ",fit);
							flg = 1;
							break;
						}
						//can
						if (fit>=a[i]){
							fail_r = 0;
							fit += a[i];
							rm = i+1;
							cnt+=x[i]-pos;
							pos = x[i];
						}
						else {
							dir = -1;
							cnt+=x[i]-pos;
							pos = x[i];
							break;
						}
					}
				}
				else {
					fail_l = 1;
					for (int i = lm;i>=0;i--){
						//over
						if (i == 0){
							printf("%lld ",fit);
							flg = 1;
							break;
						}
						//time 
						if (pos-x[i] + cnt > r){
							printf("%lld ",fit);
							flg = 1;
							break;
						}
						//can
						if (fit>=a[i]){
							fail_l = 0;
							fit += a[i];
							lm = i-1;
							cnt+=pos-x[i];
							pos = x[i];
						}
						else {
							dir = 1;
							cnt+=pos-x[i];
							pos = x[i];
							break;
						}
					}
				}
			}
		}
		printf("\n");
	}
	
	
	return 0;
}
