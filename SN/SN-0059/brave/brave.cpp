#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;ll b,y,r;
ll X[N],mons[N],dif[N],pre[N];
ll maxn[N];
void solve1(){
	int lmons=lower_bound(X+1,X+n+1,y)-X-1,rmons=lmons+1,drt=1,now=y;
	int nxt=(drt==1?rmons:lmons);
	while(abs(X[nxt]-now)<=r&&nxt>=1&&nxt<=n){
		//printf("nxt=%d(mons=%d,X=%d),now=%d  ",nxt,mons[nxt],X[nxt],now);cout<<"r,b="<<r<<' '<<b<<'\n';
		r-=abs(X[nxt]-now),now=X[nxt];
		if(mons[nxt]<=b){
			b+=mons[nxt];
			if(drt==1){
				rmons++;
				nxt=rmons;
			}
			else{
				lmons--;
				nxt=lmons;
			}
		}
		else{
			drt=drt^1;
			nxt=(drt==1?rmons:lmons);
			if(mons[nxt]>b)break;
		}
	}
	cout<<b<<' ';
}
ll ch(int i){
	return n+1-i;
}
ll sum(int l,int r){
	if(l>r)swap(l,r);
	return pre[r]-pre[l-1];
}
//void solve2(){
//	int lmons=lower_bound(X+1,X+n+1,y)-X-1,rmons=lmons+1,drt=1,now=y;
//	int nxt=0;
//	if(drt==1){
//		dif[rmons]+=mons[rmons-1];
//		nxt=upper_bound(dif+rmons,dif+n+1,b)-dif-1+1;
//		dif[rmons]-=mons[rmons-1];
//	}
//	else{
//		difr[ch(lmons)]+=mons[lmons];
//		nxt=ch(upper_bound(difr+ch(lmons),difr+ch(1),b)-difr-1+1);
//		difr[ch(lmons)]-=mons[lmons];
//	}
//	//nxt->next monster can't win
//	
//	while(abs(X[nxt]-now)<=r&&nxt>=1&&nxt<=n){
//		printf("nxt=%d(mons=%d,X=%d),now=%d  ",nxt,mons[nxt],X[nxt],now);cout<<"r,b="<<r<<' '<<b<<'\n';
//		
//		r-=abs(X[nxt]-now);
//		if(drt==1){
//			b+=sum(rmons,nxt-1);
//			rmons=nxt;
//		}
//		else{
//			b+=sum(lmons,nxt+1);
//			lmons=nxt;
//		}
//		now=X[nxt];
//		
//		drt=drt^1;
//		if(drt==1){
//			dif[rmons]+=mons[rmons-1];
//			nxt=upper_bound(dif+rmons,dif+n+1,b)-dif-1+1;
//			dif[rmons]-=mons[rmons-1];
//		}
//		else{
//			difr[ch(lmons)]+=mons[lmons];
//			nxt=ch(upper_bound(difr+ch(lmons),difr+ch(1),b)-dif-1+1);
//			difr[ch(lmons)]-=mons[lmons];
//		}
//		if(mons[nxt]>b)break;
//		
//	}
//	printf("nxt=%d(mons=%d,X=%d),now=%d  ",nxt,mons[nxt],X[nxt],now);cout<<"r,b="<<r<<' '<<b<<'\n';
//	if(nxt>n){
//		if(r>=abs(X[n]-now)){
//			b+=sum(rmons,n);
//		}
//		else{
//			ll t=r+now;
//			nxt=upper_bound(X+1,X+n+1,t)-X-1;
//			b+=sum(rmons,nxt);
//		}
//	}
//	else if(nxt<1){
//		if(r>=abs(X[n]-now)){
//			b+=sum(lmons,1);
//		}
//		else{
//			ll t=-(r-now);
//			nxt=lower_bound(X+1,X+n+1,t)-X-1+1;
//			b+=sum(rmons,nxt);
//		}
//	}
//	else{
//		if(drt==1){
//			ll t=r+now;
//			nxt=upper_bound(X+1,X+n+1,t)-X-1;
//			b+=sum(rmons,nxt);
//		}
//		else {
//			ll t=-(r-now);
//			nxt=lower_bound(X+1,X+n+1,t)-X-1+1;
//			b+=sum(rmons,nxt);
//		}
//	}
//	
//	cout<<b<<' ';
//}


void solve3(){
	//int lmons=lower_bound(X+1,X+n+1,y)-X-1,rmons=lmons+1,drt=1,now=y;
	//int nxt=(drt==1?rmons:lmons);
	int nxt=upper_bound(maxn+1,maxn+n+1,b)-maxn-1;
	
	int nxt2=upper_bound(X+1,X+n+1,r+y)-X-1;
	//b+=sum(rmons,nxt);
	//cout<<r<<' '<<nxt<<' '<<nxt2<<'\n';
	b+=sum(1,min(nxt,nxt2));
	cout<<b<<' ';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		//memset(mons,0,sizeof(mons));
		//memset(X,0,sizeof(X));
		//memset(maxn,0,sizeof(maxn));
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>mons[i];
		for(int i=1;i<=n;i++)cin>>X[i];
//		for(int i=1;i<=n;i++){
//			dif[i]=mons[i]-mons[i-1];
//			pre[i]=pre[i-1]+mons[i];
//			maxn[i]=max(maxn[i-1],mons[i]);
//		}
		//for(int i=n;i>=1;i--)difr[i]=mons[i]-mons[i+1];
		//reverse(difr+1,difr+n+1);
		//for(int i=1;i<=n;i++)cout<<dif[i]<<' ';
		//cout<<"\n\n";
		//if(15<=c&&c<=17)init();
		//cout<<"ok";
		while(q--){
			cin>>b>>y>>r;
			//if(15<=c&&c<=17)solve3();
			solve1();
			//cout<<"\n------------------"<<'\n';
			//solve2();
		}
		cout<<'\n';
		
	}
	return 0;
}

