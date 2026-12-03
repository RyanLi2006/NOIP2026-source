#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5;
ll c,T,a,b;
ll gcd(ll a,ll b){
	if (a<b)swap(a,b);
	while (b){
		ll tmp=a%b;
		a=b;
		b=tmp;
	}
	return a;
}
ll zys[N],cnt[N],lp=0,ggg;
priority_queue<ll>q;
void fzzys(ll x){
	ll rd=0;lp=0;
	for (int i=2;i*i<=x;i++){
		rd=0;
		while (x%i==0){
			rd++;x/=i;
		}
		if (rd>0){
			zys[++lp]=i;cnt[lp]=rd;
		} 
	}
	if (x>1){zys[++lp]=x;cnt[lp]=1;}
}
ll qpow(ll a,ll b){
	ll res=1,t=a;
	while (b){
		if (b&1)res*=t;
		b>>=1;
		t*=t;
	}return res;
}
void sc(int step,ll sum){
	if (step==lp+1 and sum!=0){
		q.push(sum);return;
	}
	for (int i=0;i<=cnt[step];i++){
		if (i==0)sc(step+1,sum);
		else sc(step+1,sum*qpow(zys[step],i));
		
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>a>>b;if (a<b)swap(a,b);
		ll g=a-b;
		if (a%b==0){cout<<a<<endl;continue;}
		if (g==1){cout<<a*b<<endl;continue;}
		if (b>=(a-b)){
			ll aa=(a+(g-b%g)%g);
			ll bb=(b+(g-b%g)%g);
			cout<<aa/g*bb<<endl;
			continue; 
		}
		fzzys(g);sc(1,1);
		ll ggg;
		while (q.top()>b){
			ggg=q.top();q.pop();
		}
		ll aa=(a+(ggg-b%ggg)%ggg);
		ll bb=(b+(ggg-b%ggg)%ggg);
		cout<<aa/ggg*bb<<endl;		
	}
	return 0;
}
/*
特别的如果一开始就是倍数关系x=0特判掉 
思考题意：我们需要找到一个x
使得lcm(a+x,b+x)最小
即a*b/gcd(a+x,b+x)
也就是使得gcd(a+x,b+x)最大 
观察特殊性质，发现与a-b有关
经过打表发现
对于b>(a-b)时最佳gcd为(a-b)
对于b<(a-b)时为最小的大于b的(a-b)的因数
*/
