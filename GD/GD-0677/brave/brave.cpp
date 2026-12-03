#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll a[N],c[N];
ll n,q;

void solve(){
	
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&c[i]);
	}
	ll x,now_,z;
	while(q--){
		scanf("%lld%lld%lld",&x,&now_,&z);
		int t=lower_bound(c+1,c+n+1,now_)-c,i=0;
		ll l=t-1,r=t;
		if(t>n){
			printf("%lld ",x);
			continue;
		}
		while(z>0){
			if(x<a[r]&&x<a[l]) break;
			if(x<a[r]){
				z-=2*(c[r]-now_);
				now_=now_;//形式主义 
				
			}
			if(z<=0) break;
			while(x>=a[r]){
				if(z>=c[r]-now_){
					x+=a[r],z-=c[r]-now_,now_=c[r],r++;
				}
				else{
					z=0;break;
				}
				if(r>n){
					z=0;break;
				}
				if(z<=0) break;
			}
			if(x<a[l]){
				z-=2*(now_-c[l]);//折返跑
				now_=now_; 
			}
			if(z<=0) break;
			while(x>=a[l]){
				if(z>=now_-c[l]){
					x+=a[l],z-=now_-c[l],now_=c[l],l--;
				}
				else {
					z=0;break;
				}
				if(l<1){
					z=0;break;
				}
				if(z<=0) break;
			}
		}
		printf("%lld ",x);
		
	}
	printf("\n");
	
	
}
ll sum[N];
struct nd{
	int id;
	int c;
}d[N];
bool cmp(nd p,nd q){
	return p.c<q.c;
}
int fd(ll x){
	int l=1,r=n,ans;
	while(l<=r){
		int mid=l+r>>1;
		if(d[mid].c>=x){
			r=mid-1;
			ans=mid;
		}
		else l=mid+1;
	}
	return d[ans].id;
	
}

void solve2(){
	scanf("%lld%lld",&n,&q);
	ll fst=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
		d[i].c=a[i]-sum[i-1],d[i].id=i;
	}
	sort(d+1,d+n+1,cmp);
	for(int i=1;i<=n;i++){
		scanf("%lld",&c[i]);
	}
	ll x,y,z;
	while(q--){
		scanf("%lld%lld%lld",&x,&y,&z);
		int t;
		if(x>=d[n].c){
			t=upper_bound(c+1,c+n+1,y+z)-c-1;
		}
		else{
			t=fd(x);
		}
		x+=sum[t];
		printf("%lld ",x);
	}
	printf("\n");
	
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c;
	scanf("%d",&c);
	int t;
	scanf("%d",&t);
	if(15<=c && c<=17){
		while(t--){
			solve2();
		}
	}
	else{
		while(t--){
			solve();
		}
	}
	
	
	
	
	
	
	
	return 0;
} 
