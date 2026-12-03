#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,v;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>v;
	while(v--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		ll u=b-a,ans=1e9+50,t1=u-b%u;
		if(t1==u) t1=0;
		for(ll i=1;i<=sqrt(u);++i){
			if(u%i==0){
				ll t=u/i;
				if(t-a>=0) ans=min(ans,t-a);
				if(i-a>=0) ans=min(ans,i-a);
			}
		}
		//cout<<ans<<endl;
		if(ans==1e9+50){
			ll na=a+t1,nb=b+t1;
			cout<<na*nb/__gcd(na,nb)<<endl;
		}
		else{
			cout<<b+ans<<endl;
		}
	}
	return 0;
}
//T1应该是正解吧。。。 
//100+[20,40]+0+0=[120,140]?
//祈祷评测机发力呀。。。 
//省二？省一？应该不至于像去年那样没奖了吧。。。 
//最后一年NOIP了，感觉也没啥机会进省选。。。
//或许这就是我七年OI时光的最后一场OI赛了吧。。。
//感慨良多啊。。。
//遗憾啊，洛谷到死也只是个绿名。。。
//七年春秋，大梦一场啊。。。  
//笑吧，我的眼泪！致我小有遗憾但值得一笑的OI时光！ 
//哈哈。
//再见啦，OI。
//下次见到你或许就是以教练的身份了吧。  ——Pipibang AFO 
