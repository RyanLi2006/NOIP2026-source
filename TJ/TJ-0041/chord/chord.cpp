#include<bits/stdc++.h>
using namespace std;
int c,t,cnt;
long long a,b,p[200005];
long long gcd(long long x,long long y){
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		cnt=0;
		long long t=min(a,b);
		a=max(a,b);
		b=t;
		long long d=a-b;
		if(d<b){
			if(d==0){
				printf("%lld\n",a);
			}
			else{
				long long anss=a*b/gcd(a,b);
				d=(b/d+1)*d;
				for(int i=1;i*i<=d;i++){
					if(d%i==0){
						p[++cnt]=i;
						if(i*i!=d){
							p[++cnt]=d/i;
						}
					}
				}
				int flag;
				sort(p+1,p+cnt+1);
				for(int i=cnt;i>=1;i--){
					if(d/p[i]>=b){
						flag=i;
						break;
					}
				}
				anss=min(anss,(a+d/p[flag]-b)/gcd((a+d/p[flag]-b),(a+d/p[flag]-b-(a-b)))*(a+d/p[flag]-b-(a-b)));
				printf("%lld\n",anss);
			}
			continue;
		}
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				p[++cnt]=i;
				if(i*i!=d){
					p[++cnt]=d/i;
				}
			}
		}
		sort(p+1,p+cnt+1);
		int ans;
		for(int i=cnt;i>=1;i--){
			if(d/p[i]>=b){
				ans=i;
				break;
			}
		}
		printf("%lld\n",a+d/p[ans]-b);
	}
	return 0;
} 
