#include<bits/stdc++.h>
#define int long long 
using namespace std;
int ff(int x,int a,int b){//x为gcd,a,b如题目所述; 
	int cha=abs(a-b);
	int kk=cha/x;
	int k1=(a+x-1)/x,k2=0;
	if(a>b)k2=k1-kk;
	else k2=k1+kk;
	k1*=x,k2*=x;
	int tt=__gcd(k1,k2);
	return k1*k2/tt;
}
void work(){
	int a,b,ans=9e18;
	cin>>a>>b;
	if(a==b){
		cout<<a<<endl;
		return;
	}
	int cha=abs(a-b);
	for(int i=1;i<=cha/i;i++){
		if(cha%i==0){
			if(i*i==cha)ans=min(ans,ff(i,a,b));
			else ans=min(ans,min(ff(i,a,b),ff(cha/i,a,b)));
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)work();
}
