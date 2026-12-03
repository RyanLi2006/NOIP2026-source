#include <bits/stdc++.h>
#define  ll long long
using namespace std;

ll gcd(ll a,ll b){
	//求最小公倍数 
	ll sum=1;
	for(int i=2;i<=a;i++){
		while(a%i==0&&b%i==0&&a>1&&b>1){
			a/=i;b/=i;
			sum*=i;
		}	
	}
	sum=sum*a*b;
	return sum;
}


ll ddd(ll a,ll b){//找cha因数或倍数中第一个大于b的数 
	ll sum=1,num=a,con=a;
	for(int i=2;i<=a;i++){
		while(a%i==0&&a>1){
			a/=i;
			sum*=i;
		    if(sum>b)num=min(num,sum-b);
		    if(con/sum >b)num=min(con/sum-b,num);
		}	
	}
	return num;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--){
		ll x,y;
		cin >>  x >> y;
        if(x>y){
        	ll t=x;
        	x=y;
        	y=t;
		}//保证y>=x
		ll cha=y-x;
		if(cha==0){
			cout <<x<<endl;
			continue;
		}else if(cha==1){
			cout <<x*y<<endl;
			continue;
		}
		
		ll t=ddd(cha,x);
		ll ans=min(gcd(x+t,y+t),gcd(x,y));
		cout <<ans<<endl;
	}
	return 0;
} 
