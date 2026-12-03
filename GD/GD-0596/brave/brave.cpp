#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read(){
	ll x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=500005;
int c,T,n,q;
ll a[N],x[N],f[N],b,y,t;
int ovo(ll k){
//	printf(":%lld:\n",k);
	int l=0,r=n,res=0;
	while(l<=r){
//		printf("%lld %lld\n",x[l],x[r]);
		int mid=l+r>>1;
		if(x[mid]<k){
			l=mid+1;
			res=mid;
		}else{
			r=mid-1;
		}
	}
	return res;
}//第几只怪后
void kku(){
	int mi=ovo(y)+1,cnt=0;
	ll k=1;
//	printf("-- %lld %lld\n",x[yi],y);
	while(t){
		if(mi>n || mi<1){
			break;
		}
		if(t<abs(x[mi]-y)){
			break;
		}
		t-=abs(x[mi]-y),y=x[mi];
		if(a[mi]<=b){
			b+=a[mi],f[mi]=0;
			cnt=0;
		}else{
			k*=(-1),mi+=k;
			cnt++;
		}
		while(!f[mi] && mi<=n && mi){
			mi+=k;
		}
		if(cnt==2){
			break;
		}
	}
	printf("%lld ",b);
	return;
}
int main(){
//	freopen("brave6.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			b=read(),y=read(),t=read();
			for(int i=1;i<=n;i++){
				f[i]=1;
			}
			kku();
		}
		printf("\n");
	}
	return 0;
} 
