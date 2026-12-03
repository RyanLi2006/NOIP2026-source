#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
ll read(){
	ll ans=0,w=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-'){
			w=-w;
		}
		s=getchar();
	}
	while(isdigit(s)){
		ans=(ans<<3LL)+(ans<<1LL)+(s^48);
		s=getchar();
	}
	return ans*w;
}

const ll N=5e5+10,inf=1e15;
ll pre[N],suf[N],a[N],x[N];
ll n,q;
ll Log[N],f1[N][21],f2[N][21];

void init(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=Log[n];j++){
			f1[i][j]=f2[i][j]=-inf;
		}
	}
}

void RMQ(){
//	for(int i=1;i<=n;i++){
//		printf("%lld ",a[i]-suf[i+1]);
//	}
//	puts("");
	
	for(int i=1;i<=n;i++){
		f1[i][0]=a[i]-pre[i-1];
		f2[i][0]=a[i]-suf[i+1];
	}
//	printf("j=%lld\n",Log[n]);
	for(int j=1;j<=Log[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f1[i][j]=max(f1[i][j-1],f1[i+(1<<(j-1))][j-1]);
			f2[i][j]=max(f2[i][j-1],f2[i+(1<<(j-1))][j-1]);
		}
	}
}

ll query1(ll l,ll r){
	ll k=Log[r-l+1];
	return max(f1[l][k],f1[r-(1<<k)+1][k]);
}

ll query2(ll l,ll r){
	ll k=Log[r-l+1];
	return max(f2[l][k],f2[r-(1<<k)+1][k]);
}

ll findpos(ll p){
	ll l=1,r=n,ans=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(x[mid]<p){
//			printf(" mid=%lld %lld %lld  %lld\n",mid,x[mid],p,x[3]);
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}

ll myfind1(ll L,ll v,ll ti,ll y,ll lim){
	ll l=L,r=n,ans=L-1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(query1(L,mid)+pre[L-1]<=v && x[mid]-y+ti<=lim){
			ans=mid;
//			printf("   %lld nowt=%lld   %lld %lld %lld %lld\n",mid,x[mid]-y+ti,x[mid],y,ti,r);
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}

ll myfind2(ll R,ll v,ll ti,ll y,ll lim){
	ll l=1,r=R,ans=R+1;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(query2(mid,R)+suf[R+1]<=v && y-x[mid]+ti<=lim){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Log[0]=-1;
	for(int i=1;i<N;i++){
		Log[i]=Log[i/2]+1;
	}
	ll c=read(),t=read();
	while(t--){
		init();
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		for(int i=1;i<=n;i++){
			pre[i]=pre[i-1]+a[i];
		}
		suf[n+1]=0;
		for(int i=n;i>=1;i--){
			suf[i]=suf[i+1]+a[i]; 
		}
		
		
		RMQ();
		while(q--){
			ll b=read(),y=read(),lim=read();
			ll pos=findpos(y);
//			printf("pos=%lld  %lld  %lld\n",pos,pre[5],lim);
			ll L=pos,R=pos+1;
			ll op=0,now=b,ti=0,ok=0;
			while(ti<=lim){
				if(op==0){
					ll nxt=myfind1(R,now,ti,y,lim);
//					printf("nxt=%lld\n",nxt); 
					if(nxt==R-1 && ok){
						break;
					}
					now+=pre[nxt]-pre[R-1];
					R=nxt+1;
					ti+=2*(x[R]-y);
					ok=1;
				}
				else{
					ll nxt=myfind2(L,now,ti,y,lim);
//					printf("nxt=%lld  %lld\n",nxt,a[4]);
					if(nxt==L+1){
						break;
					}
					now+=suf[nxt]-suf[L+1];
					L=nxt-1;
					ti+=2*(y-x[L]);										
				}
				op^=1;
				if(L==0 || R==n+1){
					break;
				}
			}
			
			printf("%lld ",now);
		}
		puts("");
	}
	
	return 0;
}
