#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define ll long long
const int mod=1e9+7;
inline ll in(){
	ll x=0,f=1;char ch=getchar();
	while (ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
	while (ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch-'0');ch=getchar();}
	return x*f;
}
int qq,t,n;
ll p,a[N],s[N],b[N],d[N],o[N];
struct node{int l,r,x;}c[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	qq=in(),t=in();
	c[1]={1,1,1};c[2]={1,2,1};c[3]={1,2,2};c[4]={2,2,2};
	c[5]={1,3,1};c[6]={1,3,2};c[7]={1,3,3};
	c[8]={2,3,2};c[9]={2,3,3};c[10]={3,3,3};
	while (t--){
		memset(o,0,sizeof o);
		n=in(),p=in();b[0]=1;
		ll ans=0;
		for (int i=1;i<=n;i++)a[i]=in();
		for (int i=1;i<=100;i++)b[i]=b[i-1]*p%mod;
		if (n==1){
			if (a[1]==0)printf ("%lld\n",(b[0]+b[1])%mod);
			else printf ("%lld\n",b[1]);
		}
		else if (n==2){
			ll tmp=0;
			for (int i=1;i<=2;i++)tmp=tmp*10+a[i];
			o[tmp]=1;
			for (int i=1;i<=4;i++)s[i]=i;
			do{
				for (int i=1;i<=2;i++)d[i]=a[i];
				for (int i=1;i<=4;i++){
					tmp=0;
					for (int j=c[s[i]].l;j<=c[s[i]].r;j++)d[j]=c[s[i]].x;
					for (int j=1;j<=2;j++)tmp=tmp*10+d[j];
					o[tmp]=1;
				}
			}while(next_permutation(s+1,s+1+4));
			for (int i=0;i<=100;i++){
				if (o[i]){
					ans+=b[i%10+i/10];
				}
			}
			printf ("%lld\n",ans);
		}
		else {
			ll tmp=0;
			for (int i=1;i<=3;i++)tmp=tmp*10+a[i];
			o[tmp]=1;
			for (int i=1;i<=10;i++)s[i]=i;
			do{
				for (int i=1;i<=3;i++)d[i]=a[i];
				for (int i=1;i<=10;i++){
					tmp=0;
					for (int j=c[s[i]].l;j<=c[s[i]].r;j++)d[j]=c[s[i]].x;
					for (int j=1;j<=3;j++)tmp=tmp*10+d[j];
					o[tmp]=1;
				}
			}while(next_permutation(s+1,s+1+10));
			for (int i=0;i<=1000;i++){
				if (o[i]){
					ans+=b[i%10+i/10%10+i/100];
				}
			}
			printf ("%lld\n",ans);
		}
	}
	return 0;
}
