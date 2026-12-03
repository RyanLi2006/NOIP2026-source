#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long cha;
int beishu;
long long newa,newb;
long long gcdans;
long long now;
long long ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		gcdans=__gcd(a,b);
		ans=a*b/gcdans;
		if(b<=a) swap(a,b);//b>=a
		if(b%a==0) printf("%lld\n",b);
		else{
			cha=b-a;
			for(int i=1;i*i<=(int)cha;i++){
				if(cha%i>0) continue;
				beishu=cha/i;
				newa=(a/beishu+1)*beishu;
				newb=(b/beishu+1)*beishu;
				gcdans=(long long)__gcd(newa,newb);
				now=newa*newb/gcdans;
				ans=min(ans,now);
				if(i==cha/i) continue;
				beishu=i;
				newa=(a/beishu+1)*beishu;
				newb=(b/beishu+1)*beishu;
				gcdans=__gcd(newa,newb);
				now=newa*newb/gcdans;
				ans=min(ans,now);
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
