#include<bits/stdc++.h>
#define int long long
using namespace std;
int yinshu[100000];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T,c;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",b);
			continue;
		}
		if(a*2>=b){
			int gc=b-a;
			int bb=(b/gc+1)*gc;
			if(b%gc==0)bb=b;
			a=a+(bb-b);
			int ans=a*bb/gc;
			printf("%lld\n",ans);
		}
		else{
			int tot=0,aa=0;
			for(int i=1;i<=floor(sqrt(b-a));i++)
				if((b-a)%i==0){
					yinshu[++tot]=(b-a)/i;
					if(i>=a){
						aa=i;break;
					}
				}
			if(aa==0)
				for(int i=tot;i>=1;i--)
					if(yinshu[i]>=a){
						aa=yinshu[i];break;
					}
			//a+x=aa;
			b=aa-a+b;
			printf("%lld\n",b);
		}
	}
	return 0;
}
