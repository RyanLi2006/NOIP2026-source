#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef __int128 i128;
const int N=1e5+100;
const ll inf=0x3f3f3f3f3f3f3f3f;
i128 gcd(i128 a,i128 b){
	if(!b)return a;
	return gcd(b,a%b);
}
ll read(){
	ll x=0,f=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')f=-1;
		s=getchar();
	}
	while(isdigit(s)){
		x=(x<<3)+(x<<1)+(s^48);
		s=getchar();
	}
	return x*f;
}
void write(i128 x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+48);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	int c,T;
	c=read(),T=read();
	while(T--){
		i128 a,b;
		a=read(),b=read();
		if(a<b)swap(a,b);
		if(a==b){
			write(a);putchar('\n');
			continue;
		}
		ll t=a-b;
		vector<ll>s;
		for(ll i=1;i<=t/i;i++){
			if(t%i==0)s.push_back(i),s.push_back(t/i);
		}
		i128 ans=a*b/gcd(a,b);
		for(ll i=0;i<s.size();i++){
			i128 f=s[i];
			i128 l=(b+f-1)/f;
			i128 der=l*f-b;
			ans=min(ans,(a+der)*(b+der)/(gcd(a+der,b+der)));
		}
		write(ans);putchar('\n');
//		i128 ans=a*b/gcd(a,b);//,cnt=0;
//		//write(ans);putchar(' ');
//		i128 t=11;
//		ll cnt=1;
//		write(t);putchar(' ');
//		for(i128 i=2;i<=t;i++){
//			i128 s=(b-a*i)/(i-1);
//			if(s<0)continue;
//			i128 k=(a+s)*(b+s)/gcd(a+s,b+s);
//			//if(b+s>ans)break;
//			ans=min(ans,k);
//			cnt=i;
//			write(s);putchar(' ');
//			write(k);putchar('\n');
//		}
//		write(cnt);putchar(' ');
//		write(ans);putchar('\n');
//		for(ll i=0;i<=N;i++){
//			ll s=(a+i)*(b+i)/gcd(a+i,b+i);
//			if(s<ans){
//				ans=s;
//				cnt=i;
//			}
//		}
//		cout<<ans<<" "<<cnt<<"\n";
	}
//		0 7
//		5 11
//		9 9
//		8 3
//		3 8
//		4 13
//		999999999 1000000000
//		389999 1198999
	
	return 0;
}