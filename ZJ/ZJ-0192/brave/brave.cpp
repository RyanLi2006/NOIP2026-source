#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL read(){
	LL f=1,x=0;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
void write(LL x){
	if(x<10){putchar(x+'0');return;}
	write(x/10);
	putchar(x%10+'0');
}
int c,T,n,q;
LL a[500005],b[500005],t[2000005][2],sum[500005][2];
void build(int x,int l,int r){
	if(l==r){
		t[x][0]=a[l]-sum[l-1][0];
		t[x][1]=a[l]-sum[l+1][1];
		return;
	}
	int mid=(l+r)/2;
	build(x*2,l,mid);
	build(x*2+1,mid+1,r);
	t[x][0]=max(t[x*2][0],t[x*2+1][0]);
	t[x][1]=max(t[x*2][1],t[x*2+1][1]);
}
int get(int x,int l,int r,int ll,int rr,LL c,int op){
	if(l>rr)return -1;
	if(r<ll)return -1;
	if(t[x][op]<=c)return -1;
	if(l==r)return l;
	int mid=(l+r)/2;
	if(l>=ll&&r<=rr){
		if(op){
			if(t[x*2+1][op]>c)return get(x*2+1,mid+1,r,ll,rr,c,op);
			else return get(x*2,l,mid,ll,rr,c,op);
		}else{
			if(t[x*2][op]>c)return get(x*2,l,mid,ll,rr,c,op);
			else return get(x*2+1,mid+1,r,ll,rr,c,op);
		}
	}
	if(op){
		int ans=get(x*2+1,mid+1,r,ll,rr,c,op);
		if(ans==-1)return get(x*2,l,mid,ll,rr,c,op);
		else return ans;
	}else{
		int ans=get(x*2,l,mid,ll,rr,c,op);
		if(ans==-1)return get(x*2+1,mid+1,r,ll,rr,c,op);
		else return ans;
	}
}
int find(LL x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(x>=b[mid]){
			l=mid+1;
			ans=mid;
		}else{
			r=mid-1;
		}
	}
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();T=read();
	while(T--){
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i][0]=a[i]+sum[i-1][0];
		}
		for(int i=1;i<=n;i++)b[i]=read();
		sum[n+1][1]=0;
		for(int i=n+1;i>=1;i--){
			sum[i][1]=a[i]+sum[i+1][1];
		}
		build(1,1,n);
		for(int i=1;i<=q;i++){
			LL u=read(),v=read(),w=read();
			int op=0,flag=0;
			int l,r,s=find(v);
			l=s;r=s+1;
			if(s==n){
				write(u);
				putchar(' ');
				continue;
			}
			while(w>0){
				if(op){
					if(l==0)break;
					int t=get(1,1,n,1,l,u-sum[r][1],1);
					if(t==l){
						if(flag)break;
						flag=1;
						op^=1;
						w=w-v+b[t];
						v=b[t];
						if(w<=0)break;
					}else{
						flag=0;
						if(t==-1){
							if(w>=v-b[1]){
								l=0;
								break;
							}
							l=find(v-w);
							if(b[l]==v-w)l--;
							break;
						}
						if(w<v-b[t]){
							l=find(v-w);
							if(b[l]==v-w)l--;
							break;
						}
						l=t;
						w=w-v+b[t];
						v=b[t];
						op^=1;
					}
				}else{
					int t=get(1,1,n,r,n,u-sum[l][0],0);
					if(t==r){
						if(flag)break;
						flag=1;
						op^=1;
						w=w-b[t]+v;
						v=b[t];
						if(w<=0)break;
					}else{
						flag=0;
						if(t==-1){
							if(w>=b[n]-v){
								r=n+1;
								break;
							}
							r=find(v+w)+1;
							break;
						}
						if(w<b[t]-v){
							r=find(v+w)+1;
							break;
						}
						r=t;
						w=w-b[t]+v;
						v=b[t];
						op^=1;
					}
				}
			}
			write(u+sum[r-1][0]-sum[l][0]);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}