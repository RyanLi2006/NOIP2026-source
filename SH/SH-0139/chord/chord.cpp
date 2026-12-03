#include<stdio.h>
#include<vector>
unsigned c,t;
unsigned factors[100000];
unsigned a,b;
unsigned get_factors(unsigned x){
	const static std::vector<unsigned>p1={2,3,5,7,11,13,17,19,23,29},p2={2,6,4,2,4,2,4,6};
	unsigned cnt=1;
	for(const unsigned &p:p1){
		if(x%p==0){
			unsigned res=0;
			do{
				x/=p;
				++res;
			}
			while(x%p==0);
			const unsigned old_cnt=cnt;
			for(unsigned l=0,r=old_cnt,t=res;t;r+=old_cnt,--t)
				while(l<r)
					factors[cnt++]=factors[l++]*p;
		}
	}
	unsigned p=29;
	while(p<=x/p){
		for(const unsigned &q:p2){
			p+=q;
			if(x%p==0){
				unsigned res=0;
				do{
					x/=p;
					++res;
				}
				while(x%p==0);
				const unsigned old_cnt=cnt;
				for(unsigned l=0,r=old_cnt,t=res;t;r+=old_cnt,--t)
					while(l<r)
						factors[cnt++]=factors[l++]*p;
			}
		}
	}
	if(x>1)
		for(unsigned l=0,r=cnt;l<r;++l)
			factors[cnt++]=factors[l]*x;
	return cnt;
}
unsigned long long handle(unsigned x,unsigned f){
	return x%f?(1ULL+x/f)*f:x;
}
unsigned long long gcd(unsigned long long a,unsigned long long b){
	return b?gcd(b,a%b):a;
}
unsigned long long lcm(unsigned long long a,unsigned long long b){
	return a/gcd(a,b)*b;
}
void work(){
	scanf("%u%u",&a,&b);
	if(a==b){
		printf("%u\n",a);
		return;
	}
	if(a<b)
		a^=b^=a^=b;
	unsigned long long ans=-1;
	unsigned k=a-b;
	unsigned cnt=get_factors(k);
	for(unsigned i=0;i<cnt;++i){
		unsigned long long target=handle(b,factors[i]);
		unsigned long long x=target-b;
		unsigned long long res=lcm(a+x,b+x);
		if(ans>res)
			ans=res;
	}
	printf("%llu\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	factors[0]=1;
	scanf("%u%u",&c,&t);
	while(t--)
		work();
	return 0;
}
