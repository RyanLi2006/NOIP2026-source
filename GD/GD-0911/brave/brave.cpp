#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5;
ll a[N],x[N],b;
ll n,q;
int i=1;
void debug(ll m){
	if(i==5)cout<<m<<endl;
}
void dfs(ll y,ll l,ll f,ll r,ll m){//现在的位置，下一个魔物的位置，相反方向魔物的位置，还剩余多少时间，面朝的方向 
    //if(i==5)printf("now:%lld   r:%lld y:%lld\n",b,r,y);
	if(r==0||(m==0&&y==x[1])||(m==1&&y==x[n]))return ;
			if(m==1){
				if(b>=a[l]){
				//	cout<<1<<endl;
					//debug(x[l]-y);
					if(r<x[l]-y)return ;
					b+=a[l]; 
					dfs(x[l],l+1,f,r-(x[l]-y),1);
				}else if(b>=a[f]){
				//	cout<<2<<endl;
					if(r<x[l]-y+x[l]-x[f])return ;
					//cout<<"turn\n";
					b+=a[f];
					dfs(x[f],l,f-1,r-(x[l]-y+x[l]-x[f]),0);
				}else{
					return ;
				}
			}else{
			    if(b>=a[f]){
			    	//if(i==18)cout<<3<<endl;
					if(r<y-x[f])return ;
					b+=a[f];
					dfs(x[f],l,f-1,r-(y-x[f]),0);
				}else if(b>=a[l]){
					//cout<<4<<endl;
					if(r<y-x[f]+x[l]-x[f])return ;
				//	cout<<"turn\n";
					b+=a[l]; 
					dfs(x[l],l+1,f,r-(y-x[f]+x[l]-x[f]),1);
				}else{
					return ;
				}
			}
    return ;
}
void solve(){
	scanf("%lld%lld",&n,&q);
	for(ll i=1;i<=n;i++){
		scanf("%lld",a+i);
	}
	for(ll i=1;i<=n;i++){
		scanf("%lld",x+i);
	}
//	if(i==5){
//		puts("");
//		for(ll i=1;i<=n;i++){
//		printf("%lld ",a[i]);
//	}
//	puts("");
//	for(ll i=1;i<=n;i++){
//		printf("%lld ",x[i]);
//	}
//	puts("0");
//	}
	while(q--){
		ll y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		if(y>=x[n]){
			printf("%lld ",b);
			continue;
		}
		ll L=1,R=n;
	    //cout<<L<<' '<<R<<" ";
		while(L<=R){
			ll mid=L+R>>1;
			if(x[mid]<y)L=mid+1;
			else R=mid-1;
		}
	//	printf("%lld\n",L);
	    dfs(y,L,L-1,r,1);
	    printf("%lld ",b);
	}
	puts("");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		solve();
	//	i++;
	}
	return 0;
} 
//10999998900-999999991
//9999998909+900000001
//10999998900/10899998910
//10999998900
//99999990*110
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 
1999980000
999990000



*/
