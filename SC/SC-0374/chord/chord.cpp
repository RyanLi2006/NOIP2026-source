#include<bits/stdc++.h>//big#Surprise@26
using namespace std;
typedef long long ll;
ll C,T,a,b,minb;

ll __zxg(ll x,ll y){//最小公倍数
	return (x*y)/__gcd(x,y);
}

int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		minb=0;
		cin>>a>>b;
		if(a>b) swap(a,b);//a<b
		ll m=a,n=b;
		a/=1ll*__gcd(m,n);
		b/=1ll*__gcd(m,n);
		if(a==b){cout<<a<<"\n";continue;}
		else if(__zxg(a,b)==a || __zxg(a,b)==b){cout<<__zxg(a,b)<<"\n";continue;}
		//以上为特判
		if(abs(a-b)==1){cout<<a*b<<"\n";continue;} //特性A
		
		//ll cha=b-a;
		//for(int i=2;i<=sqrt(b);++i) while(b%i==0 && a%i==0) b/=i,a/=i;
	//	cout<<a<<" "<<b<<" "<<__gcd(a,b)<<"\n";
		while(b%a!=0){
			b++;
			a++;
		}
		cout<<__zxg(a,b)<<"\n";
	}
	return 0;
} 