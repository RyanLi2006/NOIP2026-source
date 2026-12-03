#include<bits/stdc++.h>
#define int long long
const int N=5e5+5;
const int M=6e5+5;
using namespace std;
int n,q,ans;
int b,y,tim;
int idl,idr,pos,flag,op,num;
int lst[N],nxt[N],flg[N],vis[N],pl[M],pr[M];
struct Node{
	int w,x;
}a[N];
void solve1(){
	b+=a[pos].w;
	flg[pos]=1;
	int nt=nxt[pos];
	int lt=lst[pos];
	if(op==1){
		if(nt>n){
			nxt[lt]=n+1;
			flag=0;
			return ;
		}
		nxt[lt]=nt;
		lst[nt]=lt;
		tim-=(a[nt].x-a[pos].x);
		if(tim<0){
			flag=0;
			return ;
		}
		pos=nxt[pos];
	}else{
		if(lt<1){
			lst[nt]=0;
			flag=0;
			return ;
		}
		nxt[lt]=nt;
		lst[nt]=lt;
		tim-=(a[pos].x-a[lt].x);
		if(tim<0){
			flag=0;
			return ;
		}
		pos=lst[pos];
	}
}
void solve2(){
	if(op==1){
		op=0;
		tim-=(a[pos].x-a[lst[pos]].x);
		if(tim<0){
			flag=0;
			return ;
		}
		pos=lst[pos];
		if(pos<1){
			flag=0;
			return ;
		}
	}else{	
		op=1;
		tim-=(a[nxt[pos]].x-a[pos].x);
		if(tim<0){
			flag=0;
			return ;
		}
		pos=nxt[pos];
		if(pos>n){
			flag=0;
			return ;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].w);
			nxt[i]=i+1;
			lst[i]=i-1;
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].x);
		}
		while(q--){
			pos=n+1,flag=1,op=1;
			scanf("%lld%lld%lld",&b,&y,&tim);
			for(int j=1;j<=n;j++){
				if(flg[j]==0 && a[j].x>y){
					pos=j;
					break;
				} 
			}
			if(pos==n+1){
				printf("%lld",b);
				if(q!=0) cout<<" ";
				continue;
			}
			tim-=(a[pos].x-y);
			if(tim<0){
				printf("%lld",b);
				if(q!=0) cout<<" ";
				continue;
			}
//			cout<<"????????"<<" "<<pos<<"\n";
			while(1){
				if(b>=a[pos].w){
					solve1();
					if(flag==0){
						break;
					}
				}else{
					if(vis[pos]==1){
						break;
					}
					vis[pos]=1;
					solve2();
					if(flag==0){
						break;
					}
				}
			}
			for(int i=1;i<=n;i++) vis[i]=0;
			printf("%lld",b); 
			if(q!=0) cout<<" ";
		}
		if(T!=0)
		printf("\n");
		for(int i=1;i<=n;i++){
			flg[i]=0;
			nxt[i]=lst[i]=0;
		} 
	}
}

