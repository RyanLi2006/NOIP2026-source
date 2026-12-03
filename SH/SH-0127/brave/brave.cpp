#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600005],x[600005],lm[600005],tr[600005],tl[600005];
long long st[600005],sn;
void sst(){
	lm[0]=0;
	for(int i=0;i<n;i++){
		lm[i+1]=lm[i]+a[i];
	}
	sn=0;
	for(int i=0;i<n;i++){
		while(sn>0){
			if((a[st[sn]]+lm[i]-lm[st[sn]])>=a[i]){
				break;
			}
			tr[st[sn]]=i;
			sn--;
		}
		st[sn]=i;
		sn++;
	}
	for(;sn>=0;sn--){
		tr[st[sn]]=n;
	}
	sn=0;
	for(int i=n-1;i>=0;i--){
		while(sn>0){
			if((a[st[sn]]+lm[st[sn]+1]-lm[i+1])>=a[i]){
				break;
			}
			tl[st[sn]]=i;
			sn--;
		}
		st[sn]=i;
		sn++;
	}
	for(;sn>=0;sn--){
		tl[st[sn]]=-1;
	}
}
long long rbd(long long xi){
	return upper_bound(x,x+n,xi)-x;
}
long long lbd(long long xi){
	return lower_bound(x,x+n,xi)-x-1;
}
long long mdr(long long xi,long long b){
	if(xi==n){
		return xi;
	}
	if(b<a[xi]){
		return xi;
	}
	return mdr(tr[xi],b+lm[tr[xi]]-lm[xi]);
}
long long mdl(long long xi,long long b){
	if(xi==-1){
		return xi;
	}
	if(b<a[xi]){
		return xi;
	}
	return mdl(tl[xi],b+lm[xi+1]-lm[tr[xi]+1]);
}
long long tans(long long b,long long y,long long r){
	long long ld,rd,nd,np;
	bool sta=1;
	rd=rbd(y);
	ld=rd-1;
	if(mdr(rd,b)==rd){
		sta=0;
		if(rd==n){
			return b;
		}
		r-=2*(x[rd]-y);
		if(r<=0){
			return b;
		}
	}
	while(1){
		if(sta){ 
			nd=mdr(rd,b);
			if(r<x[nd-1]-y){
				np=rbd(y+r);
				if(np<rd){
					return b;
				}
				return b+lm[np]-lm[rd];
			}
			if(nd==n){
				return b+lm[nd]-lm[rd];
			}
			if(nd==rd){
				return b;
			}
			r-=x[nd]-y;
			b+=lm[nd]-lm[rd];
			y=x[nd];
			rd=nd;
			sta=0;
			if(r<=0){
				return b;
			}
		}
		else{
			nd=mdl(ld,b);
			if(r<y-x[nd+1]){
				np=lbd(y-r);
				if(np>ld){
					return b;
				}
				return b+lm[ld+1]-lm[np+1];
			}
			if(nd==-1){
				return b+lm[ld+1]-lm[nd+1];
			}
			if(nd==ld){
				return b;
			}
			r-=y-x[nd];
			b+=lm[ld+1]-lm[nd+1];
			y=x[nd];
			ld=nd;
			sta=1;
			if(r<=0){
				return b;
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int ti=0;ti<t;ti++){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		sst();
		for(int qi=0;qi<q;qi++){
			long long b,y,r;
			cin>>b>>y>>r;
			printf("%d ",tans(b,y,r));
		}
		printf("\n");
	}
	return 0;
}
