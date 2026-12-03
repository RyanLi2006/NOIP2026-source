#include<bits/stdc++.h>
#define L 2*k
#define R 2*k+1
#define int long long
using namespace std;
int a[500010],pos[500010],sum[500010],pre[500010];//前缀  后缀 
int tagl[4000010],tagr[4000010],fl[2000010],fr[2000010];//先假设走到i时前面的全能过 且 b=0
int n,q;
void push_up(int k){
	fl[k]=min(fl[L],fl[R]);
	fr[k]=min(fr[L],fr[R]);
	return;
} 
void build_tree(int k,int l,int r){

	if(l==r){
		fr[k]=sum[l-1]-a[l];
		fl[k]=pre[l+1]-a[l];
		return; 
	}	
	if(tagl[k])tagl[k]=0;
	if(tagr[k])tagr[k]=0;
	int mid=(l+r)/2;
	build_tree(L,l,mid);
	build_tree(R,mid+1,r);
	push_up(k);
}
void push_down(int k,int l,int r){
	int mid=(l+r)/2;
	if(tagr[k]){
		tagr[L]+=tagr[k];
		tagr[R]+=tagr[k];
		fr[L]+=tagr[k];
		fr[R]+=tagr[k];
		tagr[k]=0;
	}
	if(tagl[k]){
		tagl[L]+=tagl[k];
		tagl[R]+=tagl[k];
		fl[L]+=tagl[k];
		fl[R]+=tagl[k];
		tagl[k]=0; 
	}
	return ;
}
void updater(int k,int l,int r,int x,int y,int d){
	if(l>=x&&r<=y){
		fr[k]+=d;
		tagr[k]+=d;
		return;
	}
	push_down(k,l,r);
	int mid=(l+r)/2;
	if(x<=mid)updater(L,l,mid,x,y,d);
	if(y>mid)updater(R,mid+1,r,x,y,d);
	push_up(k);
}
void updatel(int k,int l,int r,int x,int y,int d){
	if(l>=x&&r<=y){
		fl[k]+=d;
		tagl[k]+=d;
		return;
	}
	push_down(k,l,r);
	int mid=(l+r)/2;
	if(x<=mid)updatel(L,l,mid,x,y,d);
	if(y>mid)updatel(R,mid+1,r,x,y,d);
	push_up(k);
}
int find(int k,int l,int r,int x,int y){
	if(l>=x&&r<=y){
		return fr[k];
	}
	push_down(k,l,r);
	int ans=1e18;
	int mid=(l+r)/2;
	if(x<=mid)ans=min(ans,find(L,l,mid,x,y));
	if(y>mid)ans=min(ans,find(R,mid+1,r,x,y));
	return ans;
}
int findr(int k,int l,int r,int x,int y){
	push_down(k,l,r);
	if(fr[k]>=0)return n+1;
	if(l==r){
		if(l>=x&&l<=y)return l;
		return n+1;
	}
	int ans=n+1;
	int mid=(l+r)/2;
	if(ans==n+1&&fr[L]<0){
		ans=findr(L,l,mid,x,y);
	}
	if(ans==n+1&&fr[R]<0){
		ans=findr(R,mid+1,r,x,y);
	}
	return ans;
}
int findl(int k,int l,int r,int x,int y){
	if(fl[k]>=0)return 0;
	if(l==r){
		if(l>=x&&l<=y)return l;
		return 0;
	}
	
	push_down(k,l,r);
	int mid=(l+r)/2;
	int ans=0;
	if(ans==0&&fl[R]<0){
		ans=findl(R,mid+1,r,x,y);
	}
	if(ans==0&&fl[L]<0){
		ans=findl(L,l,mid,x,y);
	}
	return ans;
}
void BF(){
	for(int i=1;i<=q;i++){
		if(i!=1)cout<<" ";
		int b,y,r;
		cin>>b>>y>>r;
		int it=lower_bound(pos+1,pos+1+n,y)-pos;
		int LL=it-1,RR=it,op=0;
		int st=it,last=y;
		while(st!=n+1&&st!=0){
			if(st==n+1||st==0)break;
			if(a[st]<=b){
				if(abs(pos[st]-last)>r)break;
				r-=abs(pos[st]-last);
				last=pos[st];
				b+=a[st];
				if(op==0)RR++,st++;
				if(op==1)LL--,st--;
			}else if(a[LL]<=b||a[RR]<=b){
				if(op==0)st=LL,op=1;
				else st=RR,op=0;
			}else break;
		}
		cout<<b;
	}
	cout<<"\n";
}
void work(){
//	memset(tagl,0,sizeof tagl);
//	memset(tagr,0,sizeof tagr); 
	cin>>n>>q;
	
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>pos[i];
	if(n<=100&&q<=100){
		BF();
		return;
	}
	pos[n+1]=pos[n];
	sum[0]=pre[n+1]=0;
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	for(int i=n;i>=1;i--)pre[i]=pre[i+1]+a[i];
	build_tree(1,1,n);
	for(int i=1;i<=q;i++){
		if(i!=1)cout<<" ";
		int b,y,r;
		cin>>b>>y>>r;
		int ans=b;
		int it=upper_bound(pos+1,pos+1+n,y)-pos-1;
		if(it+1>n){
			cout<<b;
			continue;
		}
	//	cout<<it<<"!!!!!!!!!!\n";
		updater(1,1,n,it+1,n,b-sum[it]);
//		cout<<it+1<<' '<<n<<"\n";
		//cout<<fr[1]<<"!!!!!!!!\n";
	//	cout<<find(1,1,n,1,1)<<"!!!!!!!!!\n";
		int X=findr(1,1,n,it+1,n);
		updater(1,1,n,it+1,n,-b+sum[it]);
		
		int ll=it+1,rr=X,best=-1;
		while(ll<=rr){
			int mid=(ll+rr)/2;
			if(pos[mid]-y<=r){
				ll=mid+1;
				best=mid;
			}else{
				rr=mid-1;
			}
		}
		//cout<<best<<"!!!!!!!!!!!!!!!!!!!!!!!!\n"; 
		if(best==-1){
			cout<<b;
			continue;
		}
		if(best<X){
			ans+=sum[best]-sum[it];
			cout<<ans;
			continue; 
		}
		ans+=sum[best-1]-sum[it];
		if(best==n+1){
			cout<<ans;
			continue;
		}
		//best==X;
		r-=(pos[X]-y)*2;
		if(r<=0||it==0){
			cout<<ans;
			continue;
		}
		updatel(1,1,n,1,it,b-pre[X]);
		int Y=findl(1,1,n,1,it);
		updatel(1,1,n,1,it,-b+pre[X]);
//		cout<<Y<<"!!!!!!!!!!!!!!!!!\n";
		ll=Y+1,rr=it,best=-1;
		while(ll<=rr){
			int mid=(ll+rr)/2;
			if(y-pos[mid]<=r){
				rr=mid-1;
				best=mid;
			}else{
				ll=mid+1;
			} 
		}
		if(best==-1){
			cout<<ans;
			continue;
		}
		ans+=pre[best]-pre[it+1];
		cout<<ans;
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int C,T;
	cin>>C>>T;
	while(T--)work(); 
	return 0;
} 
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

1 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659

*/
