#include<bits/stdc++.h>
#define int long long
using namespace std;
struct tt{
	int x,y,t,le,ri,fac,ly;
	//le，ri左右，fac方向 ly上次位置 
}per;
int c,T,n,q,a[500005],pl[500005],pr[500005],hz[500005]; 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		memset(pr,0,sizeof(pr));
		memset(hz,0,sizeof(hz));
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pr[i]=pr[i-1]+a[i];//前缀 
		}
		a[0]=1e18;a[n+1]=1e18;
		for(int i=n;i>=1;i--) hz[i]=hz[i+1]+a[i]; 
		for(int i=1;i<=n;i++) cin>>pl[i];
		while(q--){
			cin>>per.x>>per.y>>per.t;
			per.ri=lower_bound(pl+1,pl+1+n,per.y)-pl; 
			per.le=per.ri-1;per.fac=1;
			per.ly=1e18;
			while(1){
				if(per.t==0) break;
				if((per.fac==-1&&per.le==0)||(per.fac==1&&per.ri==n+1)) break;
				int ny=per.y+per.fac*per.t;
				int nac=upper_bound(pl+1,pl+1+n,ny)-pl-per.fac;
				if(pl[1]>ny&&per.fac==-1) nac=1;
				if(per.fac==-1){
					int l=nac,r=per.le;
					if(l>r) break;
					for(;r>=l;r--){
						if(a[r]>hz[r+1]-hz[per.le+1]+per.x) break;
					}
					r++;
					if(r==per.le+1){
						if(per.ly==per.y) break;
						per.ly=per.y;
						per.fac=1;
					}else{
						per.x+=hz[r]-hz[per.le+1];
						per.ly=per.y;
						per.y=pl[r];
						per.fac=1;
						per.le=r-1;
						per.t-=per.ly-pl[r];
						if(r==1) break;
					}		
				}else{
					int l=per.ri,r=nac;
					if(l>r) break;
					for(;l<=r;l++){
						if(a[l]>pr[l-1]-pr[per.ri-1]+per.x) break;
					}
					l--;
					if(l==per.ri-1){
						if(per.ly==per.y) break;
						per.ly=per.y;
						per.fac=-1;
					}else{
						per.x+=pr[l]-pr[per.ri-1];
						per.ly=per.y;
						per.y=pl[l];
						per.fac=-1;
						per.ri=l+1;
						per.t-=pl[l]-per.ly;
						if(l==n) break;
					}		
				}
			}
			cout<<per.x;
			if(q!=0) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
