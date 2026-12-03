#include <iostream>
#include <cstdio>
using namespace std;
int c,t,n,q,lf,ri,lg2[1000001];
long long a[500001],s1[500001],p2[101],s2[500001],x[500001],st1[20][500001],st2[20][500001];
long long read(){
	long long ret=0,sgn=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')sgn=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret*=10;
		ret+=c-48;
		c=getchar();
	}
	return ret*sgn;
}
void wrt(long long x){
	int a[20],cnt=1;
	if(!x){
		putchar('0');
	} 
	while(x){
		a[cnt]=x%10;
		cnt++;
		x/=10;
	}
	cnt--;
	while(cnt){
		putchar((char)(48+a[cnt]));
		cnt--;
	}
}
long long qy1(int l,int r){
	if(r>n)return 1000000000000000000ll;
	int lth=lg2[r-l+1];
	return max(st1[lth][l],st1[lth][r-p2[lth]+1]);
}
long long qy2(int l,int r){
	if(!l)return 1000000000000000000ll;
	int lth=lg2[r-l+1];
	return max(st2[lth][l],st2[lth][r-p2[lth]+1]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();
	t=read();
	for(int i=0;i<20;i++){
		p2[i]=(1<<i);
		if(i>1)for(int j=p2[i-1];j<p2[i];j++)lg2[j]=i-1;
	}
	while(t--){
		for(int i=1;i<=n;i++){
			a[i]=0;
			s1[i]=0;
			s2[i]=0;
			x[i]=0;
		}
		n=read();
		q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			s1[i]=s1[i-1]+a[i];
		}
		for(int i=n;i;i--){
			s2[i]=s2[i+1]+a[i];
		}
		for(int i=1;i<=n;i++){
			st1[0][i]=a[i]-s1[i-1];
			st2[0][i]=a[i]-s2[i+1];
		}
		for(int j=1;p2[j]<=n;j++){
			for(int i=1;i<=n-p2[j]+1;i++){
				st1[j][i]=max(st1[j-1][i],st1[j-1][i+p2[j-1]]);
				st2[j][i]=max(st2[j-1][i],st2[j-1][i+p2[j-1]]);
			}
		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		x[n+1]=x[n];
		x[0]=x[1];
		while(q--){
			long long ap,y,ti;
			ap=read();
			y=read();
			ti=read();
			if(y>x[n]){
				wrt(ap);
				putchar(' ');
				continue;
			}
			int l=1,r=n;
			long long p0,pos=1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]>=y){
					pos=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			lf=pos-1;
			ri=pos;
			p0=y;
			int fl=1;
			long long tcs=0;
			while(fl){
				l=ri;
				r=n+1;
				pos=0;
				fl=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(qy1(ri,mid)>ap-s1[lf]){
						pos=mid;
						r=mid-1;
					}else{
						l=mid+1;
					}
				}
				if(tcs+x[pos]-p0>ti){
					l=lf;
					r=pos-1;
					pos=lf-1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(tcs+x[mid]-p0<=ti){
							pos=mid;
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					ri=max(ri,(int)pos+1);
					break;
				}else{
					tcs+=x[pos]-p0;
					fl=(pos>ri);
					p0=x[pos];
					ri=pos;
					if(pos>n){
						break;
					}
				}
				l=0;
				r=lf;
				pos=0;
				while(l<=r){
					int mid=(l+r)>>1;
					if(qy2(mid,lf)>ap-s2[ri]){
						pos=mid;
						l=mid+1;
					}else{
						r=mid-1;
					}
				}
				if(tcs+p0-x[pos]>ti){
					l=pos+1;
					r=ri;
					pos=ri+1;
					while(l<=r){
						int mid=(l+r)>>1;
						if(tcs+p0-x[mid]<=ti){
							pos=mid;
							r=mid-1;
						}else{
							l=mid+1;
						}
					}
					lf=min(lf,(int)pos-1);
					break;
				}else{
					tcs+=p0-x[pos];
					fl|=(pos<lf);
					p0=x[pos];
					lf=pos;
					if(!pos){
						break;
					}
				}
			}
			wrt(ap+s1[ri-1]-s1[lf]);
			putchar(' ');
		}putchar('\n');
	}
	return 0;
}
