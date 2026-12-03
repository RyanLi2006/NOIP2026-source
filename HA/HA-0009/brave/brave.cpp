#include<bits/stdc++.h>

#define int long long

const int N=5e5+10; 

int n,q,lgn[N];

int a[N],x[N],sum[N];

int pre[N][21],suf[N][21];

std::vector<int> dat;

int get1(int l,int r){
	
	int D=lgn[r-l+1];
	
	return std::max(pre[l][D],pre[r-(1<<D)+1][D]);
	
}

int get2(int l,int r){
	
	int D=lgn[r-l+1];
	
	return std::max(suf[l][D],suf[r-(1<<D)+1][D]);
	
}

int ask1(int l,int r,int val,int tim,int pos){
	
	int L=r+1,R=n,d=r;
	
	while(L<=R) {
		
		int mid=(L+R)>>1;
		
		if(abs(x[mid]-pos)<=tim&&get1(r+1,mid)<=val-sum[l-1]) d=mid,L=mid+1;
		
		else R=mid-1;
		
	}
	
	return d;
	
}

int ask2(int l,int r,int val,int tim,int pos){
	
	int L=1,R=l-1,d=l;
	
	while(L<=R) {
		
		int mid=(L+R)>>1;
		
		if(abs(x[mid]-pos)<=tim&&get2(mid,l-1)<=val-(sum[n]-sum[r])) d=mid,R=mid-1;
		
		else L=mid+1;
		
	}
	
	return d;	
	
}

int cas=0;

void solve(){
	
	std::cin>>n>>q; dat.clear();
	
	lgn[0]=-1; for(int i=1;i<=n;i++) lgn[i]=lgn[i/2]+1;
	
	for(int i=1;i<=n;i++) std::cin>>a[i],sum[i]=sum[i-1]+a[i];
	
	for(int i=1;i<=n;i++) std::cin>>x[i],dat.push_back(x[i]); x[n+1]=1e18; x[0]=1e18;
	
	int res=0; 
	
	for(int i=1;i<=n;i++) pre[i][0]=a[i]-res,res+=a[i]; res=0;
	
	for(int i=n;i>=1;i--) suf[i][0]=a[i]-res,res+=a[i];
	
	for(int j=1;j<=lgn[n];j++){
		
		for(int i=1;i+(1<<j)-1<=n;i++){
			
			pre[i][j]=std::max(pre[i][j-1],pre[i+(1<<(j-1))][j-1]);
		
			suf[i][j]=std::max(suf[i][j-1],suf[i+(1<<(j-1))][j-1]);	
			
		}
		
	}
	
	int val,pos,tim,op,l,r;
	
	while(q--) {
		
		op=0,l=0,r=0; 
		
		std::cin>>val>>pos>>tim; 
		
		int to=upper_bound(dat.begin(),dat.end(),pos)-dat.begin()+1;
		
		if(to==n+1) {std::cout<<val; if(q) std::cout<<' '; continue;}
		
		if(tim<x[to]-pos) {std::cout<<val; if(q) std::cout<<' '; continue;} tim-=x[to]-pos;
		
		if(a[to]<=val) pos=x[to],l=r=to;
		
		else {
			
			pos=x[to];
			
			if(to==1) {std::cout<<val; if(q) std::cout<<' '; continue;} to--;
			
			if(a[to]>val||pos-x[to]>tim) {
			std::cout<<val; if(q) std::cout<<' '; 
			continue;}
			
			tim-=pos-x[to],pos=x[to],l=r=to,op=1;
			
		}
		
		int Flag=0;
		
		while(tim>0){
			
			if(op==0) {
				
				if(r==n) break; 
				
				to=ask1(l,r,val,tim,pos);
				
				tim-=x[to+1]-pos; pos=x[to+1];
				
				if(to==r&&Flag) break; r=to; op=1; Flag=1;
				
				if(r==n) break;
				
			}
			
			else{
				
				if(l==1) break;
				
				to=ask2(l,r,val,tim,pos);
				
				tim-=pos-x[to-1]; pos=x[to-1];
				
				if(to==l&&Flag) break; l=to; op=0;Flag=1;
				
				if(l==1) break;
				
			}
			
		}
		
		std::cout<<(val+sum[r]-sum[l-1]);
		
		if(q) std::cout<<' ';
					
	}

}

signed main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	std::ios::sync_with_stdio(false); 
	
	std::cin.tie(nullptr); std::cout.tie(nullptr);
	
	int c,T; std::cin>>c>>T;
	
	while(T--) {
		
		solve();
		
		if(T) std::cout<<'\n';	
		
	}
	
}

