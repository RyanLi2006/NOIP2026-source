#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,d,ans,p;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		d=b-a;
		if(d==0)ans=a;
		else if(a==1)ans=b;	
		else if(a>=d)ans=d*((a+d-1)/d)*(1+(a+d-1)/d);
		else{
			p=0;
			for(int i=2;i*i<=d;i++){
				if(d%i==0){
					if(i>=a){
						p=i;
						break;
					}
					else if(d/i>=a)p=d/i;
				}
			}
			if(p==0)ans=2*d;
			else ans=d+p;
		}
		printf("%lld\n",ans);
	}
	return 0;
}