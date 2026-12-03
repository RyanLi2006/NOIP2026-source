#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T;
ll a,b;
ll chu,jian,cheng;
ll yu;
ll j[10100]={0};
ll k;
long long cmp(ll x1,ll y1){
	if(y1==0) return x1;
	return cmp(y1,x1%y1);
}
long long cba(ll x2,ll y2){
	if(x2>=y2) return x2-y2;
	else return y2-x2;
}	
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		jian=cba(a,b);
		chu=cmp(a,b);
		cheng=a*b;
		cheng/=chu;
		chu=cheng;
		if(C>=16 && C<=18){
			yu=a%jian;
			yu=jian-yu;
			a+=yu;
			b+=yu;
			chu=min(chu,a*b/jian);
		}else{
			ll i=0;
			for(i=0;i<=jian;i++){
				chu=min(chu,(a+i)*(b+i)/cmp(a+i,b+i));
			}
		}
		cout<<chu<<endl;
	}
	return 0;
}
//90pts
