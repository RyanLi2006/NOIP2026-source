#include<bits/stdc++.h>
#define ll long long
#define pa pair<int,int>
#define fi first
#define se second
#define N 500050
using namespace std;
int Ceshidian=0;
int zuo[62][N],you[62][N];
ll kuail[62],kuair[62];int cnt=0;
void init(){
	cnt=0;kuail[0]=kuair[0]=1;
	while(kuair[cnt]<=1e9){
		cnt++;
		kuail[cnt]=kuair[cnt-1]+1;
		kuair[cnt]=kuail[cnt-1]*2;
	}
	cnt++;kuail[cnt]=kuair[cnt-1]+1;
	kuair[cnt]=1e18;
	return;
}
int suan(ll x){
	int sum=0;
	while(x>kuair[sum])sum++;
	return sum;
}
void sheng(ll x,int &sum){
	while(x>kuair[sum])sum++;
	return;
}
ll a[N],x[N];
int jieji[N];
ll qian[N];
void solve(){
	Ceshidian++;
	int n,q;scanf("%d%d",&n,&q);
//	if(Ceshidian==536){
//		cerr<<n<<" "<<q<<"\n";
//	}
	qian[0]=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
//		if(Ceshidian==536){
//			cerr<<a[i]<<" ";
//		}
		jieji[i]=suan(a[i]);
		qian[i]=qian[i-1]+a[i];
	}
	a[0]=1e18;a[n+1]=1e18;
//	if(Ceshidian==536){
//		cerr<<"\n";
//	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
//		if(Ceshidian==536){
//			cerr<<x[i]<<" ";
//		}
	}
	x[0]=-1e18-10;x[n+1]=1e18+10;
	for(int i=0;i<=cnt;i++){
		zuo[i][0]=0;
		you[i][n+1]=n+1;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=cnt;j++){
			zuo[j][i]=zuo[j][i-1];
		}
		for(int j=0;j<=jieji[i];j++){
			zuo[j][i]=i;
		}
	}
	for(int i=n;i>=1;i--){
		for(int j=0;j<=cnt;j++){
			you[j][i]=you[j][i+1];
		}
		for(int j=0;j<=jieji[i];j++){
			you[j][i]=i;
		}
	}
	while(q--){
		ll b,r;ll y;scanf("%lld%lld%lld",&b,&y,&r);
//		if(Ceshidian==536){
//			cerr<<b<<" "<<y<<" "<<r<<"\n";
//		}
		int op=1,pengbi=0,xianzai=0;
		int zuoduandian=0,youduandian=0;
		int id=lower_bound(x+0,x+n+1+1,y)-x;
		r-=(x[id]-y);
		if(r<0){
			printf("%lld",b);
			if(q)putchar(' ');
			continue;
		}
		if(b>=a[id]){
			b+=a[id];
			zuoduandian=youduandian=id;
		}
		else {
			r-=(x[id]-x[id-1]);
			if(r<0){
				printf("%lld",b);
				if(q)putchar(' ');
				continue;
			}
			id--;
			if(b>=a[id]){
				b+=a[id];op=0;
				zuoduandian=youduandian=id;
			}
			else {
				printf("%lld",b);
				if(q)putchar(' ');
				continue;
			}
		}
		sheng(b,xianzai);
		while(r){
//			cerr<<id<<" "<<b<<" "<<r<<" "<<op<<" "<<zuoduandian<<" "<<youduandian<<"\n";
			pengbi++;
			if(pengbi==150)break;
			if(op==1){
				int xiangqu=you[xianzai][youduandian+1];
				ll juli=x[xiangqu]-x[id];
				if(r>=juli){
					r-=juli;id=xiangqu;
					b+=(qian[xiangqu-1]-qian[youduandian]);
					if(b>=a[id]){
						b+=a[id];youduandian=id;
						sheng(b,xianzai);
					}
					else {
						youduandian=id-1;
						op=0;
					}
				}
				else {
					ll nengdao=x[id]+r;
					id=upper_bound(x+0,x+n+1+1,nengdao)-x-1;
					if(id>=youduandian){
						b+=(qian[id]-qian[youduandian]);
					}
					r=0;
				}
			}
			else {
				int xiangqu=zuo[xianzai][zuoduandian-1];
				ll juli=x[id]-x[xiangqu];
				if(r>=juli){
					r-=juli;id=xiangqu;
					b+=(qian[zuoduandian-1]-qian[xiangqu]);
					if(b>=a[id]){
						b+=a[id];zuoduandian=id;
						sheng(b,xianzai);
					}
					else {
						zuoduandian=id+1;
						op=1;
					}
				}
				else {
					ll nengdao=x[id]-r;
					id=lower_bound(x+0,x+n+1+1,nengdao)-x;
					if(id<=zuoduandian){
						b+=(qian[zuoduandian-1]-qian[id-1]);
					}
					r=0;
				}
			}
		}
		printf("%lld",b);
		if(q)putchar(' ');
	}	
	puts("");
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	init();
	int c,t;scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
