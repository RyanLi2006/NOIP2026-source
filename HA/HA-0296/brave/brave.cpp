#include <bits/stdc++.h>
using namespace std;
int cc,t,n,m,b,x[500005],y[500005],l[500005],r[500005];
long long a,c,s[500005];
struct o{
	int b,id;
	long long a,c;
}tr[500005];
bool cmp(o zx,o zy){
	return zx.a<zy.a;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>x[i],s[i]=s[i-1]+x[i];
		for(int i=1;i<=n;i++) cin>>y[i];
		if(15<=cc&&cc<=17){
			for(int i=1;i<=m;i++){
				cin>>a>>b>>c;
				tr[i].a=a;
				tr[i].b=b;
				tr[i].c=c;
				tr[i].id=i;
			}
			sort(tr+1,tr+m+1,cmp);
			int nw=0;
			for(int i=1;i<=m;i++){
				while(nw!=n&&tr[i].a+s[nw]>=x[nw+1]){
					nw++;
				}
				int zl=1,zr=nw,ans=0;
				while(zl<=zr){
					int mid=(zl+zr)/2;
					if(y[mid]-tr[i].b<=tr[i].c){
						ans=mid;
						zl=mid+1;
					}else{
						zr=mid-1;
					}
				}
				long long k=tr[i].a+s[ans];
				cout<<k<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++) l[i]=i-1,r[i]=i+1;
		r[0]=1;
		l[n+1]=n;
		while(m--){
			cin>>a>>b>>c;
			if(b>y[n]){
				cout<<a<<" ";
				continue;
			}
			int zl=1,zr=n,ans=0;
			while(zl<=zr){
				int mid=(zl+zr)/2;
				if(y[mid]>b){
					zr=mid-1;
					ans=mid;
				}else zl=mid+1;
			}
			int z=ans,bj=1;
			while(abs(y[z]-b)<=c){
				
				c-=abs(y[z]-b);
				b=y[z];
				if(a>=x[z]){
					a+=x[z];
					if(bj==1) z=r[z];
					if(bj==0) z=l[z];
					if(z==0||z==n+1) break;
					l[r[z]]=l[z];
					r[l[z]]=r[z];
				}
				if(a<x[z]){
					if(bj==1) z=l[z],bj=0;
					else if(bj==0) z=r[z],bj=1;
					if(z==0||z==n+1) break;
					if(x[z]>a) break;
				}
			}
			cout<<a<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
