#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e5+5; 

int c,T;
int n,q,b,y,pos,fx;
ll r,ans;
struct node{
	int a,x;
}evi[N]; 
bool beat[N];
int lst[N],nxt[N];

void work(){
	
	if(y>evi[n].x) return;
	
	for(int i=1;i<=n;i++){
		lst[i]=i-1;
		nxt[i]=i+1;
	}
	nxt[0]=1;
	nxt[n]=n;
	
	pos=0;fx=1;
	for(int i=1;i<=n;i++){
		if(y<evi[i].x){
			if(r<evi[i].x-y) return;
			//r>=evi[i].x-y
			if(ans>=evi[i].a){
				beat[i]=1;
				nxt[i-1]=i+1;
				lst[i+1]=i-1;
				
				ans+=evi[i].a;
				pos=i;
				r-=(evi[i].x-y);
			}
			else{
				pos=i;
				r-=(evi[i].x-y);
				fx=-1;
			}
			break;
		}
	} 
	
	while(r>0){
		if(ans<evi[lst[pos]].a&&ans<evi[nxt[pos]].a) return;
		if(fx>0){
			if(pos<n){
				while(r>=evi[nxt[pos]].x-evi[pos].x&&pos<n){
					r-=(evi[nxt[pos]].x-evi[pos].x);
					pos=nxt[pos];
					if(ans>=evi[pos].a){
						beat[pos]=1;
						nxt[pos-1]=pos+1;
						lst[pos+1]=pos-1;
						
						ans+=evi[pos].a;
					}
					else{
						fx=-1;
						break;
					}
					
				}
				if(fx>0&&pos<n&&r<evi[nxt[pos]].x-evi[pos].x) return;
			}
			if(pos==n){
				if(!beat[n]&&ans>=evi[n].a){
					beat[n]=1;
					ans+=evi[n].a; return;
				}
				if(beat[n]) return;
				if(!beat[n]&&ans<evi[n].a){
					fx=-1;
				}
			}
		}
		
		if(ans<evi[lst[pos]].a&&ans<evi[nxt[pos]].a) return;
		if(fx<0){
			if(pos>1){
				while(r>=evi[pos].x-evi[lst[pos]].x&&pos>1){
					
					r-=(evi[pos].x-evi[lst[pos]].x);
					
					pos=lst[pos];
					
					if(ans>=evi[pos].a){
						beat[pos]=1;
						nxt[pos-1]=pos+1;
						lst[pos+1]=pos-1;
						
						ans+=evi[pos].a;
					}
					else{
						fx=1;
						break;
					}
					
				}
				if(fx<0&&pos>1&&r<evi[pos].x-evi[lst[pos]].x) return;
			}
			
			if(pos<=1){
				if(!beat[1]&&ans>=evi[1].a){
					beat[1]=1;
					ans+=evi[1].a; return;
				}
				if(beat[1]) return;
				if(!beat[1]&&ans<evi[1].a){
					fx=1;
				}
			}
		}
		if(ans<evi[lst[pos]].a&&ans<evi[nxt[pos]].a) return;
	}
	
}

void init(){
	
	memset(evi,0,sizeof(evi));
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&T);
	while(T--){
		init();
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&evi[i].a);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&evi[i].x);
		}
		
		for(int i=1;i<=q;i++){
			memset(beat,0,sizeof(beat));
			scanf("%d%d%lld",&b,&y,&r);
			ans=b;
			work();
			printf("%lld ",ans);
		}
		printf("\n");
	} 
	
	return 0;
} 
