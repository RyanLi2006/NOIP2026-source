#include <iostream>
#define ll long long
using namespace std;
const int T=105;
const ll A=1e9+5,Q=32000;
int c,t;
ll a,b,h,k1,k2,ans,p[Q],cnt;
bool is[Q];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	is[1]=0;
	for(ll i=1;i*i<=A;i++){
		if(!is[i])p[++cnt]=i;
		for(int j=1;i*p[j]<Q;j++){
			is[i*p[j]]=1;
			if(i%p[j]==0)break;
		}
	}
	while(t--){
//		cout<<t<<t<<t<<t<<t<<endl;
		cin>>a>>b;
		k1=k2=0;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
//		cout<<t<<t<<t<<t<<t<<endl;
		if(a>b)swap(a,b);
		h=b-a;
		if(h<=a){
//			cout<<t<<t<<t<<t<<t<<" "<<1<<endl;
			k1=a/h;
			if(k1*h<a)k1++;
			ans=k1*h*(k1+1);
		}else{
//			cout<<t<<t<<t<<t<<t<<" "<<2<<endl;
			k1=h/a;
			if(a*k1>h)k1--;
//			cout<<t<<t<<t<<t<<t<<" "<<2<<endl;
			for(int j=1;p[j]*p[j]<=h&&p[j]<=k1&&j<=cnt;j++){
				if(h%k1==0){
					k2=k1;
					break;
				}
				ll i=p[j];
				if(h%i==0){
					if(h/i<=k1){
						k2=h/i;
						break;
					}
					k2=i;
				}
			}
			if(!k2)k2=1;
//			cout<<t<<t<<t<<t<<t<<" "<<2<<endl;
			ans=h/k2+h;
		}
		cout<<ans<<endl;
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
0 4
1 1
1000 1
4 13
999 1000

*/
