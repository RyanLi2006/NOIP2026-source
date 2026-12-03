#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define INF 0x3f3f3f3f
int base[105],power[105],tot;
void fj(ll x){
	memset(base,0,sizeof base);
	memset(power,0,sizeof power);
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			base[++tot]=i;
			while(x%i==0){
				x/=i;
				power[tot]++; 
			}
		}
	}
	if(x>1){
		base[++tot]=x;
		power[tot]=1;
	}
}
int p[100005],idx,vis[100005];
void ola(){
	vis[0]=vis[1]=1;
	for(int i=2;i<=100000;i++){
		if(vis[i]==0){
			p[++idx]=i;
		}
		for(int j=1;p[j]*i<=100000;j++){
			vis[p[j]*i]=1;
			if(i%p[j]==0)break;
		}
	}
}
bool pd(ll x){
	if(x<=100000&&vis[x]==0)return 1;
	for(int i=1;i<=idx;i++){
		if(x%p[i]==0){
			return 0;
		}
	}
	return 1;
}
ll gcd(ll a,ll b){
	if(b==0)return a;
	return gcd(b,a%b);
}
void solve(){
	ll a,b;
	scanf("%lld %lld",&a,&b);
	if(a>b)swap(a,b);
	ll c=b-a;
	if(c==1){
		printf("%lld\n",a*b);
		return;
	}
	if(pd(c)){
		int l=1,r=1000000000;
		while(l<r){
			int mid=l+r>>1;
			if(c*mid<b){
				l=mid+1;
			}else{
				r=mid;
			}
		}
		printf("%lld\n",(c*r)*(c*(r-1))/gcd(c*r,c*(r-1)));
		return;
	}
	ll ans=1e18,A,B;
	for(int i=0;i<=10000;i++){
		if(ans>(a+i)*(b+i)/gcd(a+i,b+i)){
			ans=(a+i)*(b+i)/gcd(a+i,b+i);
			A=a+i;
			B=b+i; 
		}
	}
//	cout<<A<<' '<<B<<'\n';
	printf("%lld\n",ans);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	ola();
	while(t--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
