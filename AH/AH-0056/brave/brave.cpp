#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
#define int long long
int read(){
	int s=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=s*10+ch-'0';
		ch=getchar();
	}
	return s*f;
}
void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>=10)write(x/10);
	putchar('0'+x%10);
}
int c,t,a[N],x[N],need[N],sum[N],sum2[N],n,q,nod[N],nod2[N],need2[N],tot,tot2;
int query(int m,int l,int r,int type){
	if(type==1){
		while(l<r){
			int mid=l+r>>1;
			if(x[mid]>=m)r=mid;
			else l=mid+1;
		}
		if(x[l]<m)return l+1;
		else return l;
	}
	if(type==2){
		while(l<r){
			int mid=l+r>>1;
			if(x[nod[mid]]>m)r=mid;
			else l=mid+1;
		}
		if(x[nod[l]]<=m)return l+1;
		else return l;
	}
	if(type==3){
		while(l<r){
			int mid=l+r>>1;
			if(x[nod2[mid]]<m)r=mid;
			else l=mid+1;
		}
		if(x[nod2[l]]>=m)return l+1;
		else return l;
	}
	if(type==4){
		while(l<r){
			int mid=l+r+1>>1;
			if(x[mid]<m)l=mid;
			else r=mid-1;
		}
		if(x[l]>=m){
			return l-1;
		}
		else return l;
	}
	if(type==5){
		if(l>r)return l;
		while(l<r){
			int mid=l+r>>1;
			if(need[nod[mid]]>m)r=mid;
			else l=mid+1;
		}
		if(need[nod[l]]<=m)return l+1;
		else return l;
	}
	if(type==6){
		while(l<r){
			int mid=l+r>>1;
			if(need2[nod2[mid]]<m)r=mid;
			else l=mid+1;
		}
		if(need2[nod2[l]]>=m)return l+1;
		else return l;
	}
	if(type==8){
		while(l<r){
			int mid=l+r>>1;
			if(x[mid]>m)r=mid;
			else l=mid+1;
		}
		if(x[l]<=m)return l+1;
		else return l;
	}
}
int b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		tot=0,tot2=0;
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			need[i]=a[i]-sum[i-1];
		}
		int maxx=0;
		for(int i=1;i<=n;i++){
			if(need[i]>maxx)nod[++tot]=i,maxx=need[i];
		}
		sum2[n+1]=0;
		for(int i=n;i>=1;i--){
			sum2[i]=sum2[i+1]+a[i];
		}
		for(int i=n;i>=1;i--){
			need2[i]=a[i]-sum2[i+1];
		}
		maxx=0;
		for(int i=n;i>=1;i--){
			if(need2[i]>maxx)nod2[++tot2]=i,maxx=need2[i];
		}
		nod[tot+1]=n+1;
		nod2[tot2+1]=0;
		while(q--){
			b=read(),y=read(),r=read();
			int now=query(y,1,n,1),now1=query(y,1,tot,2),now2=query(y,1,tot2,3);
			if(now==n+1){
				write(b);
				putchar(' ');
				continue;
			}
			int fs=1,maxr=now,maxl=now-1,num=0;
			while(r>0){
				if(fs==1){
					if(a[maxr]>b){
						r-=2*(abs(x[maxr]-y));
						fs=-1;
						num++;
						if(num==3)break;
					}
					else{
						int rf1=query(y+r,maxr,n,8),rf2=query(b-sum[nod[now1]-1],now1,tot,5);
						if(rf1>=nod[rf2]){
							if(nod[now1]!=n+1)b+=sum[nod[rf2]-1]-sum[max(now,nod[now1])-1];
							else  b+=sum[nod[rf2]-1]-sum[now-1];
							maxr=nod[rf2];
							now1=rf2;
							r-=2*(abs(x[nod[rf2]]-y));
						}
						else{
							if(nod[now1]!=n+1)b+=sum[rf1-1]-sum[max(now,nod[now1])-1];
							else  b+=sum[rf1-1]-sum[now-1];
							r-=2*(abs(x[rf1]-y));
						}
						fs=-1;
					}
				}
				else{
					if(a[maxl]>b){
						r-=2*(abs(x[maxl]-y));
						fs=1;
						num++;
						if(num==3)break;
					}
					else{
						int lf1=query(y-r,1,maxl,4),lf2=query(b-sum2[nod2[now2]+1],now2,tot2,6);
						if(lf1<=nod2[lf2]){
							if(nod2[now2]!=0)b+=sum2[nod2[lf2]+1]-sum2[min(now-1,nod2[now2])+1];
							else  b+=sum2[nod2[lf2]+1]-sum2[now];
							maxl=nod2[lf2];
							r-=2*(abs(x[nod2[lf2]]-y));
							now2=lf2;
						}
						else{
							if(nod2[now2]!=0)b+=sum2[lf1+1]-sum2[min(now-1,nod2[now2])+1];
							else  b+=sum2[lf1+1]-sum2[now];
							r-=2*(abs(x[lf2]-y));
						}
						fs=1;
					}
				}
				if(maxl==0||maxr==n+1)break;
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
