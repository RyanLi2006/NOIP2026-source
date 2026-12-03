#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b;
const int N=2e5+10,lim=3e4;
ll f[N],prime[N],top;
void init(int n=N-10){
	f[1]=1;
	for(int i=2;i<=n;i++){
		if(!f[i]) prime[++top]=i;
		for(int j=1;j<=top&&prime[j]*i<=n;j++){
			f[prime[j]*i]=1;
			if(i%prime[j]==0) break;
		}
	}
}
ll solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0) return b;
	ll c=b-a,d=__gcd(a,b),ans=b/d*a,q=1;
	for(int i=1;i<=top;i++){
		while(c%prime[i]==0){
			if(a%prime[i]==0)
				a/=prime[i],b/=prime[i],q*=prime[i];
			else{
				ll nq=q*prime[i],na=(a*q+nq-1)/nq*nq,nb=(b*q+nq-1)/nq*nq;
				if(na/__gcd(na,nb)*nb<=a/__gcd(a,b)*b*q)
					q=nq,a=na/nq,b=nb/nq;
			}
			c/=prime[i];
		}
	}
	if(c!=1){
		if(a%c==0)
			a/=c,b/=c,q*=c;
		else{
			ll nq=q*c,na=(a*q+nq-1)/nq*nq,nb=(b*q+nq-1)/nq*nq;
			if(na/__gcd(na,nb)*nb<=a/__gcd(a,b)*b*q)
				q=nq,a=na/nq,b=nb/nq;
		}
	}
	return a/__gcd(a,b)*b*q;
}
int main(){
//	cout<<__gcd(1000000000ll-63ll,1999999874ll);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	fstream out("chord.out",ios::trunc|ios::out);
	init();
	int c,t;
	cin>>c>>t;
	while(t--)
		cout<<solve()<<'\n';
//	out.close();
//	system("fc chord.out chord6.ans");
	return 0;
}
