#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
int c,T,n,p,a[N];
int w[N],ans,f[N],cnt[N],ze;
void get(ll x){
	for(int i=1;i<=n;i++){
		w[i]=x%(n+1);
		x/=(n+1);
	}
	return;
}
ll qpow(int x,int k){
	ll res=1;
	while(k){
		if(k&1){
			res=res*1ll*x%mod; 
		}
		k>>=1;
		x=x*x%mod;
	}
	return res;
}
bool check(){
	queue<int> q;
	for(int i=1;i<=n;i++){
		cnt[i]=0,f[i]=1;
	}
	int s=0;
//			if(a[1]==1 && w[1]==0 && w[2]==1){
//				printf("f!\n");
//			}
	for(int i=1;i<=n;i++){
		if(a[i] && w[i]==0){
//			if(a[1]==1 && w[1]==0 && w[2]==1){
//				printf("f!\n");//?????????
//			}
			return false;
//			if(a[1]==1 && w[1]==0 && w[2]==1){
//				printf("f!\n");
//			}
		}
		if(w[i]==i){
			q.push(i);
			s++;
		}
		cnt[w[i]]++;
	}
	if(cnt[0]==n && ze){
		return true;
	}
	if(q.empty()){
		return false;
	}
	int tmp=0;
	while(!q.empty()){
		if(tmp>=50000){
			return false;
		}
		int u=q.front(),l=u,r=u;
		q.pop();
		while(w[l-1]==u || !f[l-1]){
			l--;
		}
		while(w[r+1]==u || !f[r+1]){
			r++;
		}
		if(r-l+1<cnt[u]){
			q.push(u);
			tmp++;
			continue; 
		}
		for(int i=l;i<=r;i++){
			f[i]=0;
		}
	}
	for(int i=1;i<=n;i++){
		if(f[i] && f[w[i]]){
			return false;
		}
	}
	return true;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		ze=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(a[i]){
				ze=0;
			}
		}
		ans=0;
		for(ll k=0;k<=qpow(n+1,n);k++){
			get(k);
//				for(int i=1;i<=n;i++){
//					printf("%d ",w[i]);
//				}
//				printf("\n");
			if(check()){
//			if(w[1]==0 && w[2]==1){
//				printf("f!\n");
//			}//zhezangdongxizenmejinlaide...
				int sum=0;
				for(int i=1;i<=n;i++){
					sum+=w[i];
				}	
				ans=(ans+qpow(p,sum))%mod;
			}
		}
		printf("%d\n",ans);
	}
	return 0;
}
