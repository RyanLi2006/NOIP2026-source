#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
inline long long read(){
	long long f=1,s=0;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){s=(s<<1)+(s<<3)+(ch-'0');ch=getchar();}
	return f*s;
}
inline int pss(int a,int b){
	if(a<2)return 0;
	bool flag=0;
	int k;
	for(int i=2;i*i<=a;i++){
		if(a%i==0){
			if(i>=b)return i;
			else flag=1;
		}
		k=i;
	}
	if(!flag)return 1;
	for(int i=k;i>1;i--)
		if(a%i==0&&a/i>=b)return a/i;
	return -1;
}
int main(){
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();
		if(a>b)swap(a,b);
		long long c=b-a;
		if(c==0){
			printf("%lld\n",a);
			continue;
		}
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(c<a){
			if(a%c==0){
				printf("%lld\n",1ll*a*b/c);
				continue;
			}
			int x=((int)(a/c+1))*c;
			printf("%lld\n",1ll*(b+(x-a))*x/c);
			continue;
		}
		if(c==a){
			printf("%lld\n",b);
			continue;
		}
		int k=pss(c,a);
		if(k==0){
			printf("%lld\n",1ll*a*b);
			continue;
		}
		if(k==1||k==-1){
			printf("%lld\n",1ll*c*2);
			continue;
		}
		printf("%lld\n",1ll*(b+(k-a)));
		continue;
	}
	return 0;
}
