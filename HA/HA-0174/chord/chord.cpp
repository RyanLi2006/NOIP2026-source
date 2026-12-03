#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
ll c,t,a,b,x,y,ans,yin[100000];
ll gg(ll x,ll y){//传入时x>y
	if(__gcd(x,y)==1) return x*y;
	for(int i=1;;i++){
		if(x*i%y==0) return x*i;
	}
}
ll nosure(ll x,ll y){//传入时x>y
	if(__gcd(x,y)==1) return x*y;
	int g=__gcd(x,y);
	g=y/g;
	return g*x;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(register int kkk=1;kkk<=t;kkk++){
		cin>>x>>y;
		a=max(x,y);
		b=min(x,y);
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		if(a-b==1){
			cout<<a*b<<"\n";
			continue;
		}
		ll cha=a-b,lcm;
		if(a<=1000) lcm=gg(a,b);
		else lcm=nosure(a,b);
		bool prime=1;
		for(register int i=2;i<=sqrt(cha);i++){
			if(cha%i==0){
				prime=0;
				break;
			}
		}
//		cout<<"ppp:"<<prime<<endl;
			if(prime){
				for(register int i=a/cha+1;i*cha<lcm;i++){
					ll zeng=i*cha-a;
					b+=zeng;
					if(b%cha==0){
						lcm=min(lcm,i*cha);
						break;
					}
				}
			}else if(a<=1000){
				for(register int i=1;i<=cha;i++){
					lcm=min(lcm,gg(a+i,b+i));
				}
			}else{
				ll cnt=0;
				for(register int i=2;i<=cha;i++){
					if(cha%i==0) yin[++cnt]=i;
				}
				for(register int j=cnt;j>=1;j--){
					bool you=0;
					for(register int i=a/yin[j]+1;i*yin[j]<lcm;i++){
					ll zeng=i*yin[j]-a;
					b+=zeng;
					if(b%yin[j]==0){
						lcm=min(lcm,i*yin[j]);
						you=1;
						break;
					}
				}
				}
			}
			cout<<lcm<<"\n";
	}
	return 0;
}
//http://192.168.61.119/
//big#Surprise@26
