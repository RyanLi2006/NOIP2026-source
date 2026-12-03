#include<bits/stdc++.h>
using namespace std;
void read(long long &x){
	x^=x;
	int f=1;
	char a=getchar();
	while('0'>a||a>'9'){
		if(a=='-')f=-1;
		a=getchar();
	}
	while('0'<=a&&a<='9'){
		x=x*10+a-'0';
		a=getchar();
	}
	x*=f;
} 
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long c,t,a,b,ans;
long long solve(long long n){
	long long x=(b/n+1)*n-b;
	return (a+x)*(b+x)/gcd(a+x,b+x);
}
int tot;
long long nx[10009],sx[10009];
void res(int x,long long now){
	if(x==tot+1){
		if(now!=1)ans=min(ans,solve(now));
		return ;
	}
	for(int i=0;i<=sx[x];i++){
		res(x+1,now);
		now*=nx[x];
	}
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read(c);
	read(t);
	long long x=1;
	while(t--){
		read(a);
		read(b);
		if(a<b)swap(a,b);
		ans=a*b/gcd(a,b);
		if(a-b==1)printf("%lld\n",a*b);
		else if((1<=c&&c<=9)||(13<=c&&c<=15)){
			for(x=1;x<=a-b;x++){
				ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			}
			printf("%lld\n",ans);
		}
		else if(16<=c&&c<=18){
			ans=min(ans,solve(a-b));
			printf("%lld\n",ans);
		}
		else{
			long long n=a-b;
			for(x=1;x<=tot;x++)sx[x]=0;
			tot=0;
			for(x=2;x<=n;x++){
				if(n%x==0){
					tot++;
					nx[tot]=x;
					while(n%x==0){
						sx[tot]++;
						n/=x;
					}
				}
			}
			res(1,1);
			printf("%lld\n",ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

