//T1 chord
//pts=90
#include<iostream>
using namespace std;
#define int long long
int c,T,a,b;
const int MAXN=3e18+7;
int gcd(int x,int y){
	int z=x%y;
	for(;z!=0;){
		x=y;
		y=z;
		z=x%y;
	}
	return y; 
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	freopen("chord5.in","r",stdin);
//	freopen("test.ans","w",stdout);
	cin>>c>>T;
	for(;T--;){
		cin>>a>>b;
		if(a>=b){
			swap(a,b);
		}
		if(c>=10&&c<=12){
			cout<<a*b<<endl;
		}else if(c<=15){
			int now=b-a,ans=MAXN;
			cout<<"now="<<now<<" a="<<a<<" b="<<b<<endl;
			for(int i=0;i<=now;i++){
				ans=min(ans,1ll*(a+i)*(b+i)/gcd(a+i,b+i));
			}
			cout<<ans<<endl;
		}else if(c<=18){
			int now=b-a;
			cout<<((a+now-1)/now*(b+now-1)/now*now)<<endl;
		}
	}
	return 0;
}
//big#Surprise@26
