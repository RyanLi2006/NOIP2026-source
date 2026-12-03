#include<bits/stdc++.h>
using namespace std;
long long read(){
	char c;long long x=0,f=1;
	while((c=getchar())>'9'||c<'0')if(c=='-')f=-f;
	while(c<='9'&&c>='0')x=x*10+c-'0',c=getchar();
	return x*f;
}
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(a>b&&b)return gcd(a%b,b);
	else if(a<b&&a)return gcd(a,b%a);
	else return a+b;
}
bool flag[40000];
int primes[40000],cnt;
void prime(){
	for(int i=2;i<40000;++i){
		if(!flag[i]){
			primes[cnt++]=i;
			for(int j=2;i*j<40000;++j)flag[i*j]=true;
		}
	}
	return;
}
long long pis[4000],cnts[4000],lens;
long long calculates(long long a,long long b,long long d){
	if(d==1)return a*b/gcd(a,b);
	long long add=d-a%d;
	a+=add;b+=add;
	return a*b/gcd(a,b);
}
long long minn;
void dfs(int now,long long ds){
	if(now==lens){
		minn=min(minn,calculates(a,b,ds));
	//	printf("checkd:%d %d\n",now,ds);
		return;
	}
	dfs(now+1,ds);
	for(int i=0;i<cnts[now];++i){
		ds*=pis[now];
		dfs(now+1,ds);
	}
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	prime();
	c=read();t=read();
	while(t--){
		a=read();b=read();
		if(a<b){
			a^=b;b^=a;a^=b;
		}
		long long tmp=a-b;
		if(tmp==0)printf("%lld\n",a);
		else if(a%tmp==0)printf("%lld\n",a*b/gcd(a,b));
		else{
			lens=0;
			long long t1=tmp;
			for(int i=0;t1>1&&i<cnt;++i){
				if(t1%primes[i]==0)pis[lens]=primes[i],cnts[lens++]=0;
				while(t1%primes[i]==0){
					t1/=primes[i];cnts[lens-1]++;
				}
			}
			if(t1>1)pis[lens]=t1,cnts[lens++]=1;
			minn=LONG_LONG_MAX;
			dfs(0,1);
			printf("%lld\n",minn);
		}
	}
	return 0;
}

