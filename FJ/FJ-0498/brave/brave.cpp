#include<bits/stdc++.h>
using namespace std;
long long id,T,n,q,x,y,z,xx,yy,zz,mid,op,l,r,ll,rr,cnt,a[1000005],b[1000005],s[1000005],c[1000005],lg[1000005],st[1000005][22],st_[1000005][22];
long long read(){
	long long ans=0;
	char c=0;
	bool f=0;
	while(c<'0'||c>'9')c=getchar(),f|=(c=='-');
	while(c>='0'&&c<='9')ans=ans*10+c-'0',c=getchar();
	return f?-ans:ans;
}
void write(long long x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=read(),T=read(),lg[0]=-1;
	for(int i=1;i<=1000000;i++)lg[i]=lg[i/2]+1;
	while(T--){
		n=read(),q=read(),s[0]=a[0]=a[n+1]=0,b[0]=-1e18,b[n+1]=1e18;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)b[i]=read();
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i],st[i][0]=a[i]-s[i-1];
		for(int i=n;i;i--)st_[i][0]=a[i]-(s[n]-s[i]);
		for(int i=1;i<=lg[n];i++)
		    for(int j=1;j<=n-(1<<(i-1));j++)
		        st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]),st_[j][i]=max(st_[j][i-1],st_[j+(1<<(i-1))][i-1]);
		for(int i=1;i<=q;i++){
			x=read(),ll=rr=read(),z=read(),op=cnt=0;
			xx=lower_bound(b,b+n+2,rr)-b,z-=b[xx]-rr,rr=xx,ll=xx-1;
			while(z>=0&&cnt<=2){
			    if(op==0){
			    	if(rr>n)break;
					l=rr-1,r=n;
			    	while(l<r){
			    		mid=(l+r+1)/2,yy=lg[mid-rr+1],zz=max(st[rr][yy],st[mid-(1<<yy)+1][yy]);
			    		if(zz+s[rr-1]<=x)l=mid;
			    		else r=mid-1;
					}
					if(b[l]-b[rr]>z){
						l=rr-1,r=n;
						while(l<r){
				    		mid=(l+r+1)/2;
				    		if(b[mid]-b[rr]<=z)l=mid;
				    		else r=mid-1;
						}
						x+=s[l]-s[rr-1];
						break;
					}
					x+=s[l]-s[rr-1];
					if(l>=rr)cnt=0;
					else cnt++;
					if(a[l+1]<=x)break;
					op=1,z-=b[l+1]-b[rr];
					rr=l+1,z-=b[rr]-b[ll];
				}
				else{
					if(ll<=0)break;
					l=1,r=ll+1;
			    	while(l<r){
			    		mid=(l+r)/2,yy=lg[ll-mid+1],zz=max(st_[mid][yy],st_[ll-(1<<yy)+1][yy]);
			    		if(zz+s[n]-s[ll]<=x)r=mid;
			    		else l=mid+1;
					}
					if(b[ll]-b[r]>z){
						l=1,r=ll+1;
						while(l<r){
				    		mid=(l+r)/2;
				    		if(b[ll]-b[mid]<=z)r=mid;
				    		else l=mid+1;
						}
						x+=s[ll]-s[r-1];
						break;
					}
					x+=s[ll]-s[r-1];
					if(ll>=r)cnt=0;
					else cnt++;
					if(a[r-1]<=x)break;
					op=0,z-=b[ll]-b[r-1];
					ll=r-1,z-=b[rr]-b[ll];
				}
			}
			write(x),putchar(i==q?'\n':' ');
		}
	}
	return 0;
}
