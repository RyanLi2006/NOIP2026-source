#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+10,M = 25;
int c,t,n,q,a[N],x[N],b,y,r,s[N],kl,kr;
int f1[N][M+5],f2[N][M+5];//第i个点往后走到2^j个点需要的的距离，需要的初始攻击力数目（不计算终点），两个分别是往左和右 
//可以试试倍增优化

void init(){
	for(int i = 1;i<=n;i++){
		for(int j = 0;j<M;j++){
			f1[i][j] = f2[i][j] = 0;
		}
		s[i] = 0;
	}
}
int xk(){
	int l = 1,r = n,mid;
	while(l<r){
		mid = (l+r)>>1;//(l+r)/2
		if(x[mid]>y){
			r = mid-1;
		}
		else{
			l = mid;
		}
	}
	return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	
	while(t--){
		scanf("%d%d",&n,&q);
		init();
		for(int i = 1;i<=n;i++){
			scanf("%d",&a[i]);
			s[i] = s[i-1]+a[i];
			f1[i][0] = f2[i][0] = a[i];
		}
		for(int i = 1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		for(int i = 1;i<=n;i++){
			int j = 1;
			for(;j<M&&(i-(1<<j))>=1;j++){
				f2[i][j] = max(f2[i][j-1],max(f2[i-(1<<(j-1))][j-1]-(s[i]-s[i-(1<<(j-1))]),0ll));
			}
			for(;j<M;j++){
				f2[i][j] = 1e18;
			}
		}
		for(int i = n;i>=0;i--){
			int j = 1;
			for(;j<M&&(i-(1<<j))>=1;j++){
				f1[i][j] = max(f1[i][j-1],max(f1[i+(1<<(j-1))][j-1]-(s[i+(1<<(j-1))]-s[i]),0ll));
			}
			for(;j<M;j++){
				f1[i][j] = 1e18;
			}
		}
		for(int i = 1;i<=q;i++){
			scanf("%d%d%d",&b,&y,&r);//攻击力、坐标、时长
			if(y<x[1]){
				kl = 0,kr = 0;
			}
			else if(y>x[n]){
				printf("%d ",b);
				continue;
			}
			else{
				kl = xk(),kr = kl+1;
			}
			int tb;//临时攻击力 
			int u,v,go;//根据坐标能到的最远点，根据攻击力能到的最远点
			while(1){
				if(kl==n){
					break;
				}
				u = kl,v = kl,tb = b;
				for(int j = M-1;j>=0;j--){
					if(u+(1<<j)>n) continue;
					if(x[u+(1<<j)]-y<=r){
						u = u+(1<<j);
					}
				}
				for(int j = M-1;j>=0;j--){
					if(f1[v][j]<=tb){
						v = v+(1<<j);
						tb = s[v]-s[kl]+b;
					}
				}
				go = min(u,v);
				//printf("\n%d %d %d\n",kl,u,v);
				b+=s[go]-s[kl]-(a[go]>s[go-1]-s[kl]+b?a[go]:0);
				kl = (a[go]>s[go-1]-s[kl]+b?go:go-1);
				r-=(x[go]-y)*2;
				if(go==n||r<=0||u<v){
					cout<<1;
					break;
				}
				//分割 
				if(kr==0){
					break;
				}
				u = kr,v = kr,tb = b;
				for(int j = M-1;j>=0;j--){
					if(u-(1<<j)<1) continue;
					if(y-x[u-(1<<j)]<=r){
						u = u-(1<<j);
					}
				}
				for(int j = M-1;j>=0;j--){
					if(f2[v][j]<=tb){
						v = v-(1<<j);
						tb = b+s[kr]-s[v];
					}
				}
				
				go = max(u,v);
				b+=s[kr]-s[go-1]-(a[go]>s[kr]-s[go]+b?a[go]:0);
				kr = (a[go]>s[kr]-s[go]+b?go:go+1);
				r-=(y-x[go])*2;
				if(go==1||r<=0||v<u){
					break;
				}
			}
			printf("%d ",b);
		}
		printf("\n");
	}
	
	
	return 0;
}

