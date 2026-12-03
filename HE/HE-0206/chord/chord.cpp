#include<bits/stdc++.h>
using namespace std;
//big#Surprise@26
unsigned long long gcd(unsigned long long a,unsigned long long b){
	unsigned long long tmp=a;
	while(b!=0){
		tmp=a;
		a=b;
		tmp%=a;
		b=tmp;
	}
	return a;
}
unsigned int gcd2(unsigned int a,unsigned int b){
	unsigned int tmp=a;
	while(b!=0){
		tmp=a;
		a=b;
		tmp%=a;
		b=tmp;
	}
	return a;
}
int cc,t;
unsigned long long a,b,c,s1,s2;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//cout<<gcd2(9,18);
	scanf("%d%d",&cc,&t);
	if(cc<=9&&cc>=1){
		unsigned int g,k,ans=999999999;
		while(t--){
			scanf("%u%u",&g,&k);
			if(g<k)swap(g,k);
			if(g%k==0){
				printf("%u\n",g);
				continue;
			}
			if(g-k==1){
				printf("%u\n",g*k);
				continue;
			}
			int l=max(g,k);
			for(int i=1;i<=l;++i){
				//cout<<i<<" "<<g*k<<" "<<k<<""<<" "<<g*k/gcd2(g,k)<<endl;
				ans=min(ans,g/gcd2(g,k)*k);
				++g,++k;
			}
			printf("%u\n",ans);
		}
	}
	else while(t--){
		scanf("%llu%llu",&a,&b);
		if(a<b)swap(a,b);
		if(a%b==0){
			printf("%llu\n",a);
			continue;
		}
		c=a-b;
		if(c==1){
			printf("%llu\n",a*b);
			continue;
		}
		if(b<=10000&&a<=10000){
			unsigned int k=a,g=b,ans=99999999;
			int l=max(g,k);
			for(int i=1;i<=l;++i){
				//cout<<i<<" "<<g*k<<" "<<k<<""<<" "<<g*k/gcd2(g,k)<<endl;
				ans=min(ans,g*k/gcd2(g,k));
				++g,++k;
			}
			printf("%d\n",ans);
			continue;
		}
		if(c>b){
			s1=c/b,s2=c%b;
			if(s2!=c)s2/=s1;
			cout<<c<<" "<<s1<<" "<<s2<<" ";
			printf("%llu\n",min(a+s2,a/gcd(a,b)*b));
			//printf("%llu\n",c*gcd(a,b));
			continue;
		}
		if(c<b){
			printf("%llu\n",a/gcd(a,b)*b);
		}
	}
	return 0;
} 
