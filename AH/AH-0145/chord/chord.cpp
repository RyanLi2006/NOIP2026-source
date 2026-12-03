#include<bits/stdc++.h>
using namespace std;
long long maa(long long a,long long b){
	long long ans=1;
	if(b%a==0){
		return b;
	}
	for(int i=2;a;i++){
		while(a%i==0){
			a/=i;
			if(b%i==0){
				b/=i;
			}
			ans*=i;
		}
		if(b%a==0){
			return ans*b;
		}
		if(a==1){
			break;
		}
	}
	ans*=b;
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b){
			swap(a,b);
		}
		long long c=abs(a-b);
		if(b%a==0){
			printf("%lld",b);
		}else{
			if(a%c==0){
				printf("%lld",maa(a,b));
			}else if(a<=c){
				long long cnt=0;
				long long cc=c;
				for(int i=2;c/i>=a&&i*i<=cc;i++){
					while(c%i==0&&c/i>=a){
						c/=i;
					}
				}
				cnt=abs(c-a);
				printf("%lld",maa(a+cnt,b+cnt));
			}else{
				long long h=a/c;
				h=(h+1)*c;
				h=h-a;
				a+=h;
				b+=h;
				printf("%lld",maa(a,b));
			}
		}
		cout<<endl;
	}
	/*for(long long i=1;i<=100;i++){
		for(long long j=i+1;j<=100;j++){
			cout<<i<<' '<<j<<' '<<maa(i,j)<<endl;
		}
	}*/
	return 0;
}
/*
 * 
*/
