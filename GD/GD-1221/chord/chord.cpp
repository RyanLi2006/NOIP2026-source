#include<bits/stdc++.h>
using namespace std;
#define int long long
//sub1:对于|a-b|<=1e4，直接枚举|a-b|的因数作为gcd(a+x,b+x)，求min{(a+x)(b+x)}即可，稳拿75分
//sub2:对于|a-b|为质数，gcd(a+x,b+x)的因数只有1和本身两种情况，拿下15分
//sub3:不知道分解质因数之后暴搜是否会超时，所以与sub1分开写，10分存疑
//估分：90-100 
int c,t,a,b,d,ans,cnt,p[1000005],q[1000005];
int calc(int i){
	int ax=a,bx=b;
	if(ax%i!=0)ax+=(i-ax%i);
	if(bx%i!=0)bx+=(i-bx%i);
	return ax/i*bx;
	//先除i，防止炸掉（虽然应该不会爆long long） 
}
void solve1(){
	ans=9e18;
	//直接循环就行了，防止写错 
	for(int i=1;i<=d;i++){
		if(d%i!=0)continue;
		ans=min(ans,calc(i));
	}
	printf("%lld\n",ans);
}
void solve2(){
	printf("%lld\n",min(a*b,calc(d)));
}
void dfs(int step,int mul){
	if(step>cnt){
		ans=min(ans,calc(mul));
		return;
	}
	for(int i=1;i<=q[step];i++){
		mul*=p[step];
		dfs(step+1,mul);
	}
}
void solve3(){
	//纯暴力，能不能过看运气 
	ans=9e18,cnt=0;
	//分解质因数！ 
	for(int i=2;i*i<=d;i++){
		if(d%i!=0)continue;
		p[++cnt]=i,q[cnt]=0;
		while(d%i==0){
			q[cnt]++;
			d/=i;
		}
	}
	//可能有大于根号n的质因数 
	if(d!=1){
		p[++cnt]=d;
		q[cnt]=1;
	}
	dfs(1,1);
	printf("%lld\n",ans);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		//特判|a-b|==0，即a==b的情况 
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		d=abs(a-b);
		if(c<=15)solve1();
		else if(c<=18)solve2();
		else solve3();
	}
	return 0;
}
