#include<bits/stdc++.h>
#define MAXN 500005
#define int long long
using namespace std;
int tc,T,n,q,a[MAXN],b[MAXN],c[MAXN],d[MAXN],st,ct,lt,sum,ans;
int fa[MAXN],cnta,fb[MAXN],cntb;
int now,hxm,qxm,pb,dir;
int que(int l,int r){
	if(l<1)l=1;
	return c[r]-c[l-1];
}
int dis(int l,int r){
	if(l<1||r>n)return INT_MAX;
	return d[r-1]-d[l-1];
}
int fst(){
	int l=1,r=n+1,mid,tans=l+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid]>st){
			tans=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return tans;
}
int fv(int pdst,int k){
	if(pdst==-1)return 0;
	int tans;
	if(k==1){
		tans=cnta+1;
		for(int i=pdst;i<=cnta;i++){
			int x=fa[i];
			if(ans<b[x]-que(now,x-1)){
				tans=i;
				break;
			}
		}
	}else{
		tans=cntb+1;
		for(int i=pdst;i<=cntb;i++){
			int x=fb[i];
			if(ans<b[x]-que(x+1,now)){
				tans=i;
				break;
			}
		}
	}
	return tans;
}
int fl(int k){
	int l,r,mid,tans;
	if(k==1){
		l=now,r=n,tans=now;
		while(l<=r){
			mid=(l+r)>>1;
			if(sum+dis(now,mid)<=lt){
				tans=mid;
				l=mid+1;
			}else{
				r=mid-1;
			}
		}
	}else{
		l=1,r=now,tans=now;
		while(l<=r){
			mid=(l+r)>>1;
			if(sum+dis(mid,now)<=lt){
				tans=mid;
				r=mid-1;
			}else{
				l=mid+1;
			}
		}
	}
	return tans;
}
void solve(){
	now=fst(),dir=1;sum=a[now]-st;ans=ct;pb=0;
	hxm=0,qxm=0;
	//cout<<sum<<"cs!!!sum\n";
	while(sum<=lt){
		if(dir==1){
			if(now>n)break;
			if(ans<b[now]){
				//cout<<ans<<' '<<now<<' '<<b[now]<<"pengbi!!\n";
				if(pb)break;
				else{
					pb=1;
					dir=-1;
					sum+=dis(now-hxm-qxm-1,now);
					now=now-hxm-qxm-1;
					continue;
				}
			}else{
				pb=0;
			}
			int pdst=-1;
			for(int i=1;i<=cnta;i++){
				if(fa[i]>now){
					pdst=i;
					break;
				}
			}
			int last=fv(pdst,1);
			int rbj;
			if(pdst==-1)rbj=n;
			else{
				if(last>cnta)rbj=n;
				else rbj=fa[last]-1;
			}
			int lasl=fl(1);
			/*cout<<pdst<<' '<<"pdst\n";
			cout<<now<<"now\n";
			cout<<last<<"last\n";
			cout<<lasl<<"lasl\n";
			cout<<rbj<<"rbj\n";*/
			if(lasl>rbj){
				rbj++;
				ans+=que(now,rbj-1);
				sum+=dis(now,rbj);
				//cout<<now<<' '<<rbj<<"!@@$#\n";
				hxm+=rbj-now;
				now=rbj;
				//cout<<sum<<"sum!!\n";
				sum+=dis(now-hxm-qxm-1,now);
				now=now-hxm-qxm-1;
				dir=-1;
			}else{
				ans+=que(now,lasl);
				break;
			}
			//cout<<"hnow"<<now<<"\n";
		}else{
			if(now<1)break;
			if(ans<b[now]){
				if(pb)break;
				else{
					pb=1;
					dir=1;
					sum+=dis(now,now+qxm+hxm+1);
					now=now+qxm+hxm+1;
					//cout<<"l!!!"<<now<<"\n";
					continue;
				}
			}else{
				pb=0;
			}
			int pdst=-1;
			for(int i=1;i<=cntb;i++){
				if(fb[i]<now){
					pdst=i;
					break;
				}
			}
			int last=fv(pdst,-1);
			int lbj;
			if(pdst==-1)lbj=1;
			else{
				if(last>cntb)lbj=1;
				else lbj=fb[last]+1;
			}
			int lasl=fl(-1);
			/*cout<<sum<<"sum\n";
			cout<<pdst<<' '<<"pdst\n";
			cout<<now<<"now\n";
			cout<<last<<"last\n";
			cout<<lasl<<"lasl\n";
			cout<<lbj<<"rbj\n";*/
			if(lasl<lbj){
				lbj--;
				ans+=que(lbj+1,now);
				sum+=dis(lbj,now);
				qxm+=now-lbj;
				now=lbj;
				sum+=dis(now,now+qxm+hxm+1);
				now=now+qxm+hxm+1;
				dir=1;
			}else{
				ans+=que(lasl,now);
				break;
			}
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&tc,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&b[i]),c[i]=c[i-1]+b[i];
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		a[0]=-INT_MAX,a[n+1]=INT_MAX;
		for(int i=1;i<n;i++)d[i]=a[i+1]-a[i],d[i]=d[i-1]+d[i];
		cnta=cntb=0;
		for(int i=2;i<=n;i++){
			if(b[i]>2*b[i-1])fa[++cnta]=i;
		}
		for(int i=n-1;i;i--){
			if(b[i]>2*b[i+1])fb[++cntb]=i;
		}
		while(q--){
			scanf("%lld%lld%lld",&ct,&st,&lt);
			solve();
			printf("%lld",ans);
			if(q)printf(" ");
			//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
		}
		printf("\n");
	}	
	return 0;
}

