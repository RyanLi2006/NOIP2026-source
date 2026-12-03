#include<bits/stdc++.h>
using namespace std;
long long read(){
	long long x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	return x*f;
}
int z,x,wz,fx,pd,wzz;
long long nee,b,t;
long long a[600044],s[600044],si[600044],di[600044];
long long sj[600044],dj[600044];
long long xdsi[2400044],xdsj[2400044];
void build(int k,int l,int r){
	if(l==r){
		xdsi[k]=di[l];
		xdsj[k]=dj[l];
		return;
	}
	int mid=(l+r)>>1;
	build(k*2,l,mid);
	build(k*2+1,mid+1,r);
	xdsi[k]=max(xdsi[k*2],xdsi[k*2+1]);
	xdsj[k]=max(xdsj[k*2],xdsj[k*2+1]);
	return;
}
int quaryi(int k,int l,int r,int q,int w,long long e){
	if(l==r){
		if(xdsi[k]>e)return l;
		else return -1;
	}
	int mid=(l+r)>>1,res=-1;
	if(q<=mid&&xdsi[k*2]>e){
		res=quaryi(k*2,l,mid,q,w,e);
		if(res!=-1)return res;
	}
	if(w>mid&&xdsi[k*2+1]>e){
		res=quaryi(k*2+1,mid+1,r,q,w,e);
		if(res!=-1)return res;
	}
	return res;
}
int quaryj(int k,int l,int r,int q,int w,long long e){
	if(l==r){
		if(xdsj[k]>e)return l;
		else return -1;
	}
	int mid=(l+r)>>1,res=-1;
	if(w>mid&&xdsj[k*2+1]>e){
		res=quaryj(k*2+1,mid+1,r,q,w,e);
		if(res!=-1)return res;
	}
	if(q<=mid&&xdsj[k*2]>e){
		res=quaryj(k*2,l,mid,q,w,e);
		if(res!=-1)return res;
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	c=read();T=read();
	while(T--){
		z=read();x=read();
		for(int i=1;i<=z;i++){
			a[i]=read();
			si[i]=si[i-1]+a[i];
			di[i]=a[i]-si[i-1];
		}
		for(int i=1;i<=z;i++){
			s[i]=read();
		}
		for(int i=z;i>=1;i--){
			sj[i]=sj[i+1]+a[i];
			dj[i]=a[i]-sj[i+1];
		}
		build(1,1,z);
		for(int i=1;i<=x;i++){
			b=read();wz=read();t=read();fx=1;
			int l=1,r=z,mid,ll=0,rr=1;
			while(l<=r){
				mid=(l+r)>>1;
				if(s[mid]<=wz){
					ll=mid;
					l=mid+1;
				}
				else{
					r=mid-1;
				}
			}
			rr=ll+1;pd=1;
			while(1){
				if(fx==1){
					if(rr>z)break;
					wzz=quaryi(1,1,z,rr,z,b-si[rr-1]);
					if(wzz==-1)wzz=z+1,nee=t+1;
					else nee=s[wzz]-wz;
					if(nee>t){
						l=rr,r=wzz-1;
						while(l<=r){
							mid=(l+r)>>1;
							if(s[mid]-wz<=t){
								l=mid+1;
							}
							else{
								r=mid-1;
							}
						}
						l--;b+=si[l]-si[rr-1];
						break;
					}
					else{
						b+=si[wzz-1]-si[rr-1];
						if(wzz!=rr)pd=1,rr=wzz;
						wz=s[wzz];t-=nee;
					}
				}
				else{
					if(ll<1)break;
					wzz=quaryj(1,1,z,1,ll,b-sj[ll+1]);
					if(wzz==-1)wzz=0,nee=t+1;
					else nee=wz-s[wzz];
					if(nee>t){
						l=wzz+1,r=ll;
						while(l<=r){
							mid=(l+r)>>1;
							if(wz-s[mid]<=t){
								r=mid-1;
							}
							else{
								l=mid+1;
							}
						}
						r++;b+=sj[r]-sj[ll+1];
						break;
					}
					else{
						b+=sj[wzz+1]-sj[ll+1];
						if(wzz!=ll)pd=1,ll=wzz;
						wz=s[wzz];t-=nee;
					}
				}
				if(pd==0)break;
				pd=0;fx^=1;
			}
			if(i!=1)printf(" ");
			printf("%lld",b);
		}
		printf("\n");
	}
	return 0;
}