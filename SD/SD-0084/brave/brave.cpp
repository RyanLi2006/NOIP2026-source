#include<cstdio>
#include<iostream>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,T;
int n,q,cnt,lft[N],rgt[N],id[N<<1],sTl[N][21],sTr[N][21],lg2[N];
//r:min,l:max
struct node{
	ll a,x,t,lsx,id;
}w[N],qs[N];
ll lsh[N<<1],s[N],dy[N],wx[N],ans;
bool vis[N<<1];
void clr(){
	cnt=0;
	memset(lsh,0,sizeof(lsh));
	memset(lft,0,sizeof(lft));
	memset(rgt,0,sizeof(rgt));
	memset(s,0,sizeof(s));
	memset(vis,0,sizeof(vis));
}
int gtlft(int x){
	int l=1,r=x,res=0,mid;
	if(x==1)return 0;
	while(l<=r){
		mid=(l+r)>>1;
		if(w[x].a<=s[x-1]-s[mid-1]){
			res=mid,l=mid+1;
		}else r=mid-1;
	}
	return res;
}
int gtrgt(int x){
	int l=x,r=n,res=0,mid;
	if(x==n)return n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(w[x].a<=s[mid]-s[x]){
			res=mid,r=mid-1;
		}else l=mid+1;
	}
	return res;
}
struct wsw{
	int l,r,fx,x;
	ll lst,a;
}st;
void init(){
	for(int k=1;k<=20;k++){
		for(int i=1;i+(1<<k)-1<=n;i++){
			sTr[i][k]=min(sTr[i][k-1],sTr[i+(1<<k-1)][k-1]);
			sTl[i][k]=max(sTl[i][k-1],sTl[i+(1<<k-1)][k-1]);
		}
	}
}
int query(int x,int y,int opt){
	int k=lg2[y-x+1];
	if(opt==1){
		return min(sTr[x][k],sTr[y-(1<<k)+1][k]);
	}return max(sTl[x][k],sTl[y-(1<<k)+1][k]);
}
//fx:1 ->
//fx:0 <-
void solve(int x){
	st.lst=qs[x].t;
	if(vis[qs[x].lsx]==1){
		st.l=st.r=id[qs[x].lsx];
	}else{
		st.l=st.r=upper_bound(wx+1,wx+1+n,qs[x].x)-wx;
		st.lst-=wx[st.r]-qs[x].x;
//		cout<<st.lst<<endl;
	}
	st.fx=1,ans=st.a=qs[x].a,st.x=st.l;
	int l,r,mid,res1,res2,fl=0;
	while(true){
//		cout<<st.x<<" "<<st.l<<" "<<st.r<<" "<<st.lst<<" "<<st.a<<" "<<ans<<endl;
		if(fl>=2)break;
		if(st.lst<0)break;
		if(st.a>=w[st.x].a){
//			cout<<"yet?"<<endl;
			fl=0;
			st.a+=w[st.x].a;
			ans=max(ans,st.a);
			st.l=min(st.l,st.x-1),st.r=max(st.r,st.x+1);
			if(st.l<0)st.l=0;
			if(st.r>n)st.r=n+1;
			if(st.fx==1){
				if(st.r<=n){
					st.lst-=w[st.r].x-w[st.x].x,st.x=st.r;
				}else break;
			}else{
				if(st.l>=1){
					st.lst-=w[st.x].x-w[st.l].x,st.x=st.l;
				}else break;
			}
			continue;
			if(st.fx==1){
				l=st.r,r=n,res1=-1,res2=-1;
				while(l<=r){
					mid=(l+r)>>1;
					if(st.lst>=w[mid].x-w[st.x].x){
						res1=mid,l=mid+1;
					}else r=mid-1;
				}
//				cout<<res1<<endl;
				if(res1==-1){
					ans=max(ans,st.a);
					return;
				}
				l=st.r,r=res1;
//				cout<<l<<" "<<r<<endl;
				while(l<=r){
					mid=(l+r)>>1;
//					cout<<query(st.r,mid,1)<<endl;
					if(query(st.r,mid,1)<=st.l){
						r=mid-1,res2=mid;
					}else l=mid+1;
				}
				if(res2==-1){
//					cout<<"haha?"<<endl;
					ans=max(ans,st.a+s[res1]-s[st.r-1]);
					return;
				}
				st.a+=s[res2-1]-s[st.r-1],st.lst-=w[res2].x-w[st.x].x,st.x=res2,st.r=res2;
			}else{
				l=1,r=st.l,res1=-1,res2=-1;
				while(l<=r){
					mid=(l+r)>>1;
					if(st.lst>=w[st.x].x-w[mid].x){
						res1=mid,r=mid-1;
					}else l=mid+1;
				}
				if(res1==-1){
					ans=max(ans,st.a);
					return;
				}
				l=res1,r=st.l;
				while(l<=r){
					mid=(l+r)>>1;
					if(query(mid,st.l,0)>=st.r){
						l=mid+1,res2=mid;
					}else r=mid-1;
				}
				if(res2==-1){
//					cout<<"haha?"<<endl;
					ans=max(ans,st.a+s[st.l]-s[res1-1]);
					return;
				}
				st.a+=s[st.l]-s[res2],st.lst-=w[st.x].x-w[res2].x,st.x=res2,st.l=res2;
			}
		}else{
			++fl;
			if(st.fx==1){
				if(st.l==st.r){
					st.lst-=w[st.x].x-w[st.l-1].x,st.x=st.l-1;
				}else{
					st.lst-=w[st.x].x-w[st.l].x,st.x=st.l;
				}
			}else{
				if(st.l==st.r){
					st.lst-=w[st.r+1].x-w[st.x].x,st.x=st.r+1;
				}else{
					st.lst-=w[st.r].x-w[st.x].x,st.x=st.r;
				}
			}
			st.fx=1-st.fx;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	int wsw[6]={0,1,4,8,9,11};
//	cout<<upper_bound(wsw,wsw+6,5)-wsw<<endl;
	for(int i=2;i<=n;i++){
		lg2[i]=lg2[i/2]+1;
	}
	scanf("%d%d",&c,&T);
	while(T--){
		clr();
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&w[i].a),s[i]=s[i-1]+w[i].a;
		for(int i=1;i<=n;i++)scanf("%lld",&w[i].x),lsh[++cnt]=w[i].x,wx[i]=w[i].x;
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&qs[i].a,&qs[i].x,&qs[i].t);
			lsh[++cnt]=qs[i].x;
		}
		sort(lsh+1,lsh+1+cnt);
		cnt=unique(lsh+1,lsh+1+cnt)-lsh;
		for(int i=1;i<=n;i++)w[i].lsx=lower_bound(lsh+1,lsh+1+cnt,w[i].x)-lsh-1,vis[w[i].lsx]=1,id[w[i].lsx]=i;
		for(int i=1;i<=q;i++)qs[i].lsx=lower_bound(lsh+1,lsh+1+cnt,qs[i].x)-lsh-1;
		for(int i=1;i<=n;i++){
			lft[i]=gtlft(i),rgt[i]=gtrgt(i);
			sTr[i][0]=lft[i],sTl[i][0]=rgt[i];
//			cout<<lft[i]<<" "<<rgt[i]<<endl;
		}
		init();
//		cout<<lft[1002]<<endl;
		for(int i=1;i<=q;i++){
			ans=0;
			solve(i);
			printf("%lld",ans);
			if(i!=q)printf(" ");
		}
		printf("\n");
	}
	return 0;
}
