#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+10;
int qm[N],ans[N],p[N],nx[N],bf[N];
struct mmi{
	int x,g;
}mw[N];
struct jd{
	int b,y,bh;
	LL r;
}tj[N];
int cmp(jd a,jd b){
	return a.y<b.y;
};
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
int c,t,n,q;
cin>>c>>t;
while(t--){
	memset(mw,0,sizeof(mw));
	memset(tj,0,sizeof(tj));
	memset(qm,0,sizeof(qm));
	memset(p,1,sizeof(p));
	memset(nx,0,sizeof(nx));
	memset(bf,0,sizeof(bf));
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>mw[i].g;
		nx[i]=i+1;
		bf[i]=i-1;
	}
	for(int i=1;i<=n;i++){
		cin>>mw[i].x;
	}
	for(int i=1;i<=q;i++){
		cin>>tj[i].b>>tj[i].y>>tj[i].r;
		tj[i].bh=i;
	}
	sort(tj+1,tj+q+1,cmp);
	
	int j=1;
	for(int i=1;i<=q;i++){
		while(j++){
			if(j>n) break;
			if(mw[j].x>=tj[i].y){
				qm[i]=j;
				break;
			}
		}
	}
	for(int i=1;i<=q;i++){
		if(qm[i]==0) ans[tj[i].bh]=tj[i].b;
		else {
			int x=mw[qm[i]].x-tj[i].y;
			if(tj[i].r<x) ans[tj[i].bh]=tj[i].b;
			else{
				tj[i].r-=x;
				tj[i].y=mw[qm[i]].x;
				if(tj[i].b>=mw[qm[i]].g) tj[i].b+=mw[qm[i]].g;
				if(tj[i].b<mw[qm[i]].g)  p[i]=0;
			}
		}
	}
	for(int i=1;i<=q;i++){
		if(ans[tj[i].bh]==0){
			LL r=tj[i].r,j=qm[i],gj=tj[i].b;
			while(r){
				if(p[i]==1){
					if(mw[nx[j]].x!=0){
						r-=mw[nx[j]].x-mw[j].x;
						if(r>=0){
							if(gj>=mw[nx[j]].g){
								gj+=mw[nx[j]].g;
								nx[j]++;
							}
							else p[i]=0;
						}
						else{
							ans[tj[i].bh]=gj;
							break;
						}
						j=nx[j];
					}
					else{
						ans[tj[i].bh]=gj;
						break;
					}
				}
				else if(p[i]==0){
					if(mw[bf[j]].x!=0){
						r-=mw[bf[j]].x-mw[j].x;
						if(r>=0){
							if(gj>=mw[bf[j]].g){
								gj+=mw[bf[j]].g;
								bf[j]--;
							}
							else p[i]=1;
						}
						else{
						     ans[tj[i].bh]=gj;
						     break;	
						}
						j=bf[j];
					}
					else {
						ans[tj[i].bh]=gj;
						break;
					}
				}
				if(gj<mw[j].g&&(gj<mw[nx[j]].g||gj<mw[bf[j]].g)){
					ans[tj[i].bh]=gj;
					break;
				}
			}
		}
	}
	for(int i=1;i<=q;i++){
		cout<<ans[i]<<" ";
	}
	cout<<endl;
}
return 0;
}
