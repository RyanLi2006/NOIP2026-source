#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
const ll M=100005;
ll c,t,a,b,m;
bool isp[M];
ll q[M],qdx;
ll gcd(ll a1,ll b1){//a1>b1
	if(b1==0)return a1;
	return gcd(b1,a1%b1);
}
ll lcm(ll a2,ll b2){
	return a2*b2/gcd(a2,b2);
}
ll comp(ll a3,ll b3){
	if(b3==1)return a3;
	ll p=1;
	for(ll i=0;i<qdx;i++){
		if((a3%q[i]==b3%q[i])){
			p*=q[i];
		}
	}
	a3=(a3/p+(a3%p>0))*p;
	b3=(b3/p+(b3%p>0))*p;
	return comp(a3/p,b3/p)*p;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	memset(isp,true,sizeof(isp));
	for(ll i=2;i<M;i++){
		if(isp[i]){
			q[qdx++]=i;
		}
		for(ll j=0;j<qdx;j++){
			if(i*q[j]>100001)break;
			isp[i*q[j]]=false;
		}
	}
	for(ll popo=0;popo<t;popo+=1){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a<1005){
			m=M*M;
			for(ll i=0;i<1005;i++){
				m=min(m,lcm(a+i,b+i));
			}
			cout<<m<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		cout<<comp(a,b)<<endl;
	}
return 0;
}
