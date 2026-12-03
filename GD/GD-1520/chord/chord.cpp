#include<bits/stdc++.h>
#define int long long
using namespace std;

int gcd(int a,int b){
	if(b == 0) return a;
	return gcd(b,a%b);
}

int n,qus[105][2];

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int A=1,B=1,a,b;
	scanf("%lld %lld",&n,&n);
	for(int i=1;i<=n;++i){
		scanf("%lld %lld",&a,&b);
		if(abs(a-b)>10000){
			B=0;
		}
		if(abs(a-b) != 1){
			A=0;
		}
		qus[i][0] = a;
		qus[i][1] = b;
	}
	if(A){
		for(int i=1;i<=n;++i){
			printf("%lld\n",qus[i][0]*qus[i][1]);
		}
	}else if(B){
		for(int j=1;j<=n;++j){
			a=qus[j][0];
			b=qus[j][1];
			if(a > b){
				a = qus[j][1];
				b = qus[j][0];
			}
			int x=b-a;
			int ans=a*b/gcd(a,b);
			for(int i=2;i<=x;++i){
				if(x%i == 0){
					int l=1,r=a/i+10;
					while(l<r){
						int mid=(l+r)/2;
						if(i*mid >= a){
							r=mid;
						}else{
							l=mid+1;
						}
					}
					ans=min(ans,l*i*(l*i+x)/gcd(l*i,l*i+x));
				}
			}
			printf("%lld\n",ans);
		}
	}else{
		for(int i=1;i<=n;++i){
			a=qus[i][0];
			b=qus[i][1];
			if(a > b){
				a = qus[i][1];
				b = qus[i][0];
			}
			int ans=a*b/gcd(a,b);
			int x=b-a;
			int l=1,r=a/x+100;
			while(l<r){
				int mid=(l+r)/2;
				if(mid*x >= a){
					r=mid;
				}else{
					l=mid+1;
				}
			}
			ans = min(ans,l*x*(l*x+x)/gcd(l*x,l*x+x));
			printf("%lld\n",ans);
		}
	}
	return 0;
}
