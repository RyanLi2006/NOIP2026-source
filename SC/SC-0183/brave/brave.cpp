#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q;
int lim_l,lim_r;
long long x[N],sumx[N],a[N],suma[N];
void init(){
	memset(x,0,sizeof(x));
	memset(sumx,0,sizeof(sumx));
	memset(a,0,sizeof(a));
	memset(suma,0,sizeof(suma));
}
long long query(long long b,long long y,long long r){
	lim_l=0,lim_r=n+1;
	while(lim_l<lim_r-1){
		int mid=(lim_l+lim_r)>>1;
		if(x[mid]>y){
			lim_r=mid;
		}else{
			lim_l=mid;
		}
	}
	if(lim_r==n+1){
		return b;
	}
	while(r>0){
		for(lim_r;lim_r<=n+1&&r>=0;lim_r++){
			if(a[lim_r]<=b&&r>=x[lim_r]-y){
				b+=a[lim_r];
				r-=(x[lim_r]-y);
				y=x[lim_r];
			}else{
				if(r>=x[lim_r]-y){
					y=x[lim_r];
					r-=(x[lim_r]-y);
				}
				break;
			}
		}if(y!=x[lim_r]){
			break;
		}
		if(lim_r>=n+1){
			break;
		}
		if(r<y-x[lim_l]){	
			break;
		}r-=(y-x[lim_l]);
		if(lim_l==0){
			break;
		}for(lim_l;lim_l>=0&&r>=0;lim_l--){
			if(a[lim_l]<=b&&r>=(y-x[lim_l])){
				b+=a[lim_l];
				r-=(y-x[lim_l]);
				y=x[lim_l];
			}else{
				if(r>=(y-x[lim_l])){
					y=x[lim_l];
					r-=(y-x[lim_l]);
				}
				break;
			}
		}if(y!=x[lim_l]){
			break;
		}
		if(r==0){
			break;
		}
		if(lim_l<=0){
			break;
		}if(b<a[lim_r]&&b<a[lim_l]){
			break;
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}for(int j=1;j<=q;j++){
			long long b,y,r;
			cin>>b>>y>>r;
			cout<<query(b,y,r)<<" ";
		}cout<<"\n";
	}
	return 0;
}