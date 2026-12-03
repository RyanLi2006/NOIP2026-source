#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll maxn=1e9;
ll a,b,c,t,cur=0,ans=LLONG_MAX,temp;
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
ll lcd(ll x,ll y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	if(19<=c&&c<=20){
		while(t--){
			scanf("%lld %lld",&a,&b);
			if(a>b) swap(a,b);
			ans=lcd(a,b);
			for(int i=1;i<=b-a;i++){
				if(b%i==a%i&&b%i!=0){
					ans=min(ans,lcd(b/i+1,a/i+1)*i);
					if(ans<=(b/i+1)*i) break;
				}
			}
			printf("%lld\n",ans);
		}
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a>b) swap(a,b);
		if(b-a==1){
			printf("%lld\n",lcd(a,b));
			continue;
		}
		if(13<=c&&c<=15){
			ans=lcd(a,b);
			for(int i=1;i<=b-a;i++){
				if(b%i==a%i){
					if(b%i==0)
						ans=min(ans,lcd(a,b));
					else
						ans=min(ans,lcd(b/i+1,a/i+1)*i);
				}
			}
			printf("%lld\n",ans);
			continue;
		}
		if(16<=c&&c<=18){
			if(b%(b-a)==0)
				printf("%lld\n",lcd(a,b));
			else
				printf("%lld\n",min(lcd(a,b),lcd(b/(b-a)+1,a/(b-a)+1)*(b-a)));
			continue;
		}
		cur=0;ans=LLONG_MAX;
		while(1){
			if(a+cur>ans||b+cur>ans) break;
			temp=lcd(a+cur,b+cur);
			if(temp<ans) ans=temp;
			cur++;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
