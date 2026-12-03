#include<bits/stdc++.h>
using namespace std;
struct gs{
	long long wz,gj;
};
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	for(int ii=0;ii<t;ii++){
		int n,q;
		cin>>n>>q;
		vector<gs>mw(n+1);
		for(int i=0;i<n;i++){
			cin>>mw[i].gj;
		}
		for(int i=0;i<n;i++){
			cin>>mw[i].wz;
		}
		for(int i=0;i<q;i++){
			long long b,y,rt;
			cin>>b>>y>>rt;
			bool a=true,bt=true,c=true;
			int fx=1;
			long long sj=0;
			long long yz=(n-1)>>1;
			long long l=0,r=n-1;
			if(y>=mw[n-1].wz){
				sj+=y-mw[n-1].wz;
				yz=n;
				goto a;
			}
			if(y<=mw[0].wz){
				sj+=mw[0].wz-y;
				yz=0;
				goto a;
			}
			while((!(mw[yz].wz<=y&&mw[yz+1].wz>=y))){
				yz=(l+r)>>1;
				if(mw[yz].wz<=y){
					l=yz;
				}
				if(mw[yz].wz>=y){
					r=yz;
				}
			}
			a:int k=0;
			int bs=0;
			vector<bool>bj(n+1,false);
			long long gjl=b;
			while(a&&bt&&c){
				if (sj>rt) {
					c=false;
					continue;
				}
				if(yz>=n||yz<0){
					c=false;
					continue;
				}
				if ((y>mw[n-1].wz&&fx==1)||(y<mw[0].wz&&fx==-1)){ 
					a=false;
					continue;
				}
				if (k>=2) {
					bt=false;
					continue;
				}
				if(bs==0){
					if(mw[yz+1].wz-y+sj>rt){
						c=false;
						continue;
					}
					if(mw[yz].wz<y){
						yz++;
						sj+=mw[yz].wz-y;
					}
				}
				if(!bj[yz]){
					if(gjl>=mw[yz].gj){
						gjl+=mw[yz].gj;
						if(bs!=0)sj+=max(mw[yz-fx].wz,mw[yz].wz)-min(mw[yz-fx].wz,mw[yz].wz);
						else{
							sj+=mw[yz].wz-y;
						}
						if (sj>rt) {
							c=false;
							if(bs!=0)gjl-=mw[yz].gj;
							continue;
						}
						bj[yz]=true;
						bs++;
						yz+=fx;
					}else{
						if(bs!=0)sj+=max(mw[yz-fx].wz,mw[yz].wz)-min(mw[yz-fx].wz,mw[yz].wz);
						else{
							sj+=mw[yz].wz-y;
						}
						bs++;
						k++;
						fx*=-1;
						yz+=fx;
					}
				}else{
					if(bs!=0)sj+=max(mw[yz-fx].wz,mw[yz].wz)-min(mw[yz-fx].wz,mw[yz].wz);
					else{
						sj+=mw[yz].wz-y;
					}
					bs++;
					yz+=fx;
				}
			}
			cout<<gjl<<' ';
		}
		cout<<'\n';
	}
}
