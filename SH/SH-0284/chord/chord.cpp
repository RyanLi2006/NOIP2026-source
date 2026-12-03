#include<cstdio>
int res[14005][14005];
bool fl[14005][14005];
int gcd(int a,int b){
	if(a<b){int t=a;  a=b;  b=t;}
	if(a<=14000 && b<=14000 && fl[a][b])	return res[a][b];
	if(b==0 || a%b==0)	return a;
	int t;
	if(a%2==0 && b%2==0){
		t=gcd(a/2,b/2);
		t*=2;
	}else if(a%2==0)	t=gcd(a/2,b);
	else if(b%2==0)	t=gcd(a,b/2);
	else	t=gcd(b,a%b);
	if(a<=14000 && b<=14000)	fl[a][b]=res[a][b]=t;
	return t;
}
inline long long check(int a,int b){
	if(a%b==0)	return a;
	return 1LL*(a/gcd(a,b))*b;
}
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	int c,t,a,b;
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&a,&b);
		if(a<b){int t=a;  a=b;  b=t;}
		if(a==b || a%b==0){
			printf("%d\n",a);
			continue;
		}if(a-1==b){
			printf("%lld\n",1LL*a*b);
			continue;
		}
		long long min=check(a,b);
		for(int i=1;i<=a-b;i++){
			long long t=check(a+i,b+i);
			if(min>t)	min=t;
		}
		printf("%lld\n",min);
	}
	fclose(stdin);fclose(stdout);
	return 0;
} 
