#include<bits/stdc++.h>
#define int long long
using namespace std;
long long c,t,a,b,ch,d,li,ne,cha,ans,minn;
signed	main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		minn=-1;
		scanf("%lld%lld",&a,&b);
		if(a<=b){
			ch=b-a;
			li=a;
		}
		else{
			ch=a-b;
			li=b;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(ch>10005){
			minn=a*b;
			d=li/ch;
			if(li%ch!=0)	d++;
			ne=d*ch;
			if(a<b){
				cha=ne-a;
				ans=(ne*(b+cha)/ch);
			}
			else{
				cha=ne-b;
				ans=(ne*(a+cha)/ch);
			}
			minn=min(minn,ans);
			printf("%lld\n",minn);
			continue;
		}
		for(int i=1;i<=ch;i++){
			if(ch%i!=0)	continue;
			d=li/i;
			if(li%i!=0)	d++;
			ne=d*i;
			if(a<b){
				cha=ne-a;
				ans=(ne*(b+cha)/i);
			}
			else{
				cha=ne-b;
				ans=(ne*(a+cha)/i);
			}
			if(minn==-1)	minn=ans;
			else minn=min(minn,ans);
		}
		printf("%lld\n",minn);
	}
	return 0;
}
