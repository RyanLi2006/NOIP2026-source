#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,a,b,cnt;
ll gcd(ll a,ll b){
	return b==0?a:(gcd(b,a%b));
}
bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return false;
	}
	return true;
}
int solve(){
	cnt=0;
	ll c=1ll*a,d=1ll*b,tmp,ans=1e18;
	while(cnt<=abs(a-b)){
		c++,d++;
		tmp=c*d/gcd(c,d);
	//	cout<<tmp<<'\n';
		ans=min(ans,tmp);
		cnt++;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a%b==0||b%a==0){
			printf("%d\n",max(a,b));
			continue;
		}
		else if(abs(a-b)==1){
			printf("%lld\n",1ll*a*b);
			continue;
		}
		else if(check(abs(a-b))){
			int tmp=min(a,b)/abs(a-b)+1;
			long long c=1ll*abs(a-b)*tmp,d=max(a,b)+(c-min(a,b));
			printf("%lld\n",c*d/abs(a-b));
		}
		else{
			solve();
		}
	}
	return 0;
}
/*0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999*/