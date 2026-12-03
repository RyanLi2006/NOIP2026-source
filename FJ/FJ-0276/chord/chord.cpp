#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,s,p,l;
long long qwe(long long q,long long w){
	if(q<w){
		long long h=q;
		q=w;
		w=h;
	}
	if(q%w==0)return w;
	return qwe(w,q%w);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		s=a*b;
		if(a<b){
			l=a;
			a=b;
			b=l;
		}
		p=a-b;
		if(b==1 || p==0){
			printf("%lld\n",a);
		}else if(p==1){
			printf("%lld\n",s);
		}else if(b<p){
			int op=0;
			for(int i=2;i*i<=p;i++){
				if(p%i==0){
					op=1;
					break;
			    }
			}
			if(op==0){
				printf("%lld\n",p*2);
				continue;
			}
			for(long long i=1;i<=p;i++){
				if(p%(b+i)==0){
					printf("%lld\n",(a+i)/(qwe(a+i,b+i))*(b+i));
					break;
				}
			}
		}else{
			if(b%p!=0)p=p-b%p;
			else p=0;
			printf("%lld\n",(a+p)/(qwe(a+p,b+p))*(b+p));
		}
	}
	return 0;
}
