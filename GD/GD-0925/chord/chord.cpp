#include<bits/stdc++.h>
using namespace std;typedef long long ll;
const int P=165000;
int i,j,k,n,m,C,T,pr[P+9],h;
ll a,b,t,tt,mi,c; bool ps[P+9],fl;
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
bool isp(int x){
	if(x<=P)return !ps[x];
	for(int i=1;i<=h;i++){
		if(pr[i]*pr[i]>x)return 1;
		if(x%pr[i]==0)return 0;
	}for(int i=pr[h]+1;i*i<=x;i++){
		if(x%i==0)return 0;
	}return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	ps[0]=ps[1]=1,ps[2]=0;
	for(i=2;i<=P;i++){
		if(ps[i]==0){
			pr[++h]=i;
			for(j=i*2;j<=P;j+=i) ps[j]=1;
		}
	}
	while(T--){
		scanf("%lld%lld",&a,&b);
		mi=2e18;
		if(a>b)swap(a,b);
		c=b-a;
		t=a*b/gcd(a,b);
		mi=min(mi,t);
		if(b%a==0){
			printf("%lld\n",mi);
			continue;
		}
		t=c;
		while(a>t){
			t+=c;
		}
		if(isp(c)==1){
			b+=t-a,a=t;
			t=a*b/gcd(a,b);
			mi=min(mi,t);
			printf("%lld\n",mi);
			continue;
		}
		for(i=1;t>a;i++){
			tt=pr[i],fl=1;
			while(t%tt==0){
				t/=tt;
				if(a%t!=b%t||t<=a){
					t*=tt,fl=0;
					break;
				}
			}
			if(fl)break;
		}
		b+=t-a,a=t;
		t=a*b/gcd(a,b);
		mi=min(mi,t);
		printf("%lld\n",mi);
	}
	return 0;
}
