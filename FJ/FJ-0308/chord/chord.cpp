#include<bits/stdc++.h>
#include<vector>
#define int long long 
using namespace std;
const int N=7e4+10;
const int INF=0x3f3f3f3f3f3f3f3fLL;
int c,t;
int n,a,b; 
int h[N],cnth;
int p[N];
int gcd(int x,int y){
	if(x==0) return y;
	return gcd(y,x%y);
}
void init(int x){
	for(int i=1;i<=cnth;i++) h[i]=0;
	cnth=0;
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			h[++cnth]=i;
			if(i*i!=x)
				h[++cnth]=x/i;
		} 
	}
	return;
}
bool cmp(int x,int y){return x>y;}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cnt=0;
	for(int i=1;i<sqrt(1e9);i++) p[++cnt]=i*i;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int ans=INF;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a<b) swap(a,b);
		int d=a-b;
		if(d==1){
			int ans=a*b;
			printf("%lld\n",ans);
			continue;
		}
		init(d);
		
//		int l=h.size();
		sort(h+1,h+1+cnth,cmp);
		for(int i=1;i<=cnth;i++){
			int dk=d/h[i];
			int k2=b/h[i];
			if(k2*h[i]<b) k2++;
			int k1=k2+dk;
			int s=k1*k2*h[i];
			ans=min(s,ans); 
		}
		printf("%lld\n",ans);
	}
	return 0; 
} 
