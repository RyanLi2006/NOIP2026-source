#include<bits/stdc++.h>
using namespace std;
long long in(){
	long long ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
long long C,T;
long long a,b,cnt,del,x,ans,w,v;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	C=in();T=in();
	while(T--){
		a=in();b=in();
		if(a>b) swap(a,b);
		del=b-a;
		if(del==0){
			printf("%lld\n",b);
			continue;
		}
		cnt=a/del;
		if(cnt*del<a) cnt++;
		w=1;v=cnt*del;
		for(int i=1;v/i>=a;i++){
			if(v%i==0){
				w=i;
				if(v/(v/i)>=a){
					w=v/i;
					break;
				}
			}
		}
		x=cnt*del/w-a;
		ans=(a+x)*(cnt+w);
		printf("%lld\n",ans);
	}
	return 0;
} 
