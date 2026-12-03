#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,nxt;
long long pos=0,way=1;
long long t_last=0,atk=0;
long long a[500005],x[500005];
long long f_cnt[500005];
long long f1[500005],f2[500005];
long long fa1(long long u){
	if(f1[u]!=u)f1[u]=fa1(f1[u]);
	return f1[u];
}
long long fa2(long long u){
	if(f2[u]!=u)f2[u]=fa2(f2[u]);
	return f2[u];
}
void move_nxt(){
	if(way>0){
		nxt=upper_bound(x+1,x+n+1,pos)-x;
		nxt=fa1(nxt);
		if(nxt>n||nxt<1){
			t_last=-1;
			return;
		}
		t_last-=x[nxt]-pos;
		pos=x[nxt];
	}else{
		nxt=lower_bound(x+1,x+n+1,pos)-x-1;
		nxt=fa2(nxt);
		if(nxt>n||nxt<1){
			t_last=-1;
			return;
		}
		t_last-=pos-x[nxt];
		pos=x[nxt];
	}
}
void fight(){
	if(atk>=a[nxt]){
		atk+=a[nxt];
		f1[nxt]=f1[nxt+1];
		f2[nxt]=f2[nxt-1];
	}else{
		way*=-1;
	}
	f_cnt[nxt]++;
	if(f_cnt[nxt]>10)t_last=-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld",&c);
	scanf("%lld",&t);
	for(int I=1; I<=t; I++){
		cin>>n>>q;
		for(int i=1; i<=n; i++)scanf("%lld",&a[i]);
		for(int i=1; i<=n; i++)scanf("%lld",&x[i]);
		for(int j=1; j<=q; j++){
			scanf("%lld",&atk);
			scanf("%lld",&pos);
			scanf("%lld",&t_last);
			way=1;
			memset(f_cnt,0,sizeof(f_cnt));
			for(int i=1; i<=n; i++)f1[i]=i;
			for(int i=1; i<=n; i++)f2[i]=i;
			while(t_last>=0){
				move_nxt();
				if(t_last>=0){
					fight();
				}
			}
			printf("%lld ",atk);
		}
		printf("\n");
	}
	return 0;
}
