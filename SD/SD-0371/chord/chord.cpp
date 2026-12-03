#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,a,b;
ll gcd(ll a,ll b){
	if(a%b==0){
		return b;
	}
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a/gcd(a,b)*b;
}
ll fint(int a,int b){//a>b;
	ll t=b/(a-b)+2;
	while(t*(a-b)>=b){
		t--;
	}
	t++;
	return t;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		ll minn=1e18+1;
		cin>>a>>b;
		if(b>a){
			int t=b;
			b=a;
			a=t;
		}
		if(a==b){
			cout<<a<<endl;
		}
		else{
			ll t=fint(a,b),x=0,k;
			k=t*a/b;
//			while((t*(a+x))%(b+x)!=0){
//				x++;
//			}
//			while((t*a-k*b)%(k-t)!=0){
//				k--;
//			}
			bool flag=true;
			for(int i=1;i*i<=t*(a-b);i++){
				if(t*(a-b)%i==0&&i>=b){
					x=i-b;
					flag=false;
					break;
				}
			}
			if(flag){
				for(int i=1;i*i<=t*(a-b);i++){
					if(t*(a-b)%i==0&&(t*(a-b))/i>=b){
						x=(t*(a-b))/i-b;
					}
				}
			}
//			for(x=0;(x+b)<=t*(a-b);x++){
//				if((t*(a-b))%(x+b)==0){
////					flag=false;
//					k=t+t*(a-b)/(x+b);
//				}
//			}
//			if(flag){
//				x=t*(a-b)-k;
//				k=t+1;
//			}
//			else{
//			x=(t*a-k*b)/(k-t);
//			}
			
			cout<<t*(a+x)<<endl;
//			
//			cout<<a<<" "<<b<<endl;
//			cout<<"t="<<t<<" x="<<x<<" k="<<k<<endl;
//			cout<<(t*a-k*b)%(k-t)<<endl;
//			cout<<t*a-k*b<<"=="<<x*k-t*x<<endl;
//			cout<<t*(x+a)<<"=="<<k*(x+b)<<endl;
//			cout<<(t*(a+x))%(b+x)<<endl;
//			cout<<(t*(a+x))/(b+x)<<"=="<<k<<endl;
//			cout<<t+t*(a-b)/(x+b)<<"=="<<k<<endl;
//			cout<<t*(a-b)<<"%"<<(x+b)<<endl;
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
/*
12
9
10
10
18
999999999000000000
1200000

*/
