#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 500010
ll read(){
	ll res=0;
	int f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=res*10+ch-'0';
		ch=getchar();
	}
	return res*f;
}
int c,T,n,q,a[N],st[N][20],x[N],pos,f,lst[50],cnt,L,R;
ll val,r,sum[N];
int query(int l,int r){
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int findg(){
	if(f==1){
		int id=upper_bound(x+1,x+n+1,pos)-x,l=id,r=n,ans=id-1;
		while(l<=r){
			int mid=l+r>>1;
			if(query(id,mid)<=val) ans=mid,l=mid+1;
			else r=mid-1;
		}
		return ans+1;
	}else{
		int id=lower_bound(x+1,x+n+1,pos)-x-1,l=1,r=id,ans=id+1;
		while(l<=r){
			int mid=l+r>>1;
			if(query(mid,id)<=val) ans=mid,r=mid-1;
			else l=mid+1;
		}
		return ans-1;
	}
}
int findr(){
	if(f==1){
		int res=upper_bound(x+1,x+n+1,pos+r)-x-1;
		if(x[res]<=pos) return -1;
		return res;
	}
	else{
		int res=lower_bound(x+1,x+n+1,pos-r)-x;
		if(x[res]>=pos) return -1;
		return res;
	}
}
int get(){
	if(f==1) return upper_bound(x+1,x+n+1,pos)-x;
	else return lower_bound(x+1,x+n+1,pos)-x-1;
}
ll getsum(int l,int r){
	if(L==n&&R==1){
		L=l,R=r;
		return sum[r]-sum[l-1];
	}
	ll res=(sum[max(r,R)]-sum[min(l,L)-1])-(sum[R]-sum[L-1]);
	L=min(l,L),R=max(r,R);
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
			st[i][0]=a[i];
		}
		for(int j=1;j<20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
		for(int i=1;i<=n;i++) x[i]=read();
		while(q--){
			val=read(),pos=read(),r=read();
			f=1,cnt=0,L=n,R=1;
			while(1){
				int lmt=findr();
				if(lmt==-1){
					printf("%lld ",val);
					break;
				}
				if(f==1){
					int fi=get(),nxt=min(lmt,findg());
//					printf("fi=%d,lmt=%d,greater=%d\n",fi,lmt,findg());
					val+=getsum(fi,nxt-1);
					if(val>=a[nxt]) val+=getsum(nxt,nxt);
					else f=-1,lst[++cnt]=nxt;
					r-=x[nxt]-pos;
					pos=x[nxt];
				}else{
					int fi=get(),nxt=max(lmt,findg());
					val+=getsum(nxt+1,fi);
					if(val>=a[nxt]) val+=getsum(nxt,nxt);
					else f=1,lst[++cnt]=nxt;
					r-=pos-x[nxt];
					pos=x[nxt];
				}
				if(cnt>=4&&lst[cnt]==lst[cnt-2]&&lst[cnt-1]==lst[cnt-3]){
					printf("%lld ",val);
					break;
				}
			}
		}
		printf("\n");
	}
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
*/
