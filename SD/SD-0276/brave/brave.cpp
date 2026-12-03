#include<bits/stdc++.h>
using namespace std;
long long op,t,n,q,a[500005],b[500005],c[500005],d[500005];
long long read(){
	long long z=0,fu=0;
	char cc;
	cc=getchar();
	while(cc<'0'||cc>'9'){
		if(cc=='-'){
			fu=1;
		}
		cc=getchar();
	}
	while(cc>='0'&&cc<='9'){
		z=(z<<3)+(z<<1)+(cc-'0');
		cc=getchar();
	}
	if(fu==1){
		return z*(-1);
	}
	else{
		return z;
	}
}
int main(){
	ios::sync_with_stdio(),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>op>>t;
	while(t--){
		long long p,g,L,mx=-1;
		n=read();
		q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			mx=max(mx,a[i]);
			c[i]=c[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			b[i]=read();
		}
		b[0]=-1e18;
		b[n+1]=1e18;
		while(q--){
			g=read();
			p=read();
			L=read();
			int l=1,r=n+1,mid,pos,xx=1,fl=0;
			while(l<=r){
				mid=(l+r)>>1;
				if(p<b[mid]){
					pos=mid;
					r=mid-1;
				}
				else{
					l=mid+1;
				}
			}
			//cout<<pos<<"|";
			if(pos>n){
				cout<<g<<" ";
				continue;
			}
			L=L-(b[pos]-p);
			if(L<0){
				cout<<g<<" ";
				continue;
			}
			if(g>=a[pos]){
				r=pos+1;
				g+=a[pos];
			}
			else{
				r=pos;
				xx=0;
			}
			l=pos-1;
			while(1){
				if((fl>2)||(xx==1&&pos>n)||(xx==0&&pos<1)){
					break;
				}
				if(xx==1){
					L=L-(b[r]-b[pos]);
					pos=r;
					if(L<0){
						break;
					}
					if(g>=a[pos]){
						g+=a[pos];
						r=pos+1;
						fl=0;
					}
					else{
						fl++;
						xx=0;
					}
				}
				else{
					L=L-(b[pos]-b[l]);
					pos=l;
					l=min(l,pos);
					if(L<0){
						break;
					}
					if(g>=a[pos]){
						g+=a[pos];
						l=pos-1;
						fl=0;
					}
					else{
						fl++;
						xx=1;
					}
				}
			}
			cout<<g<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
