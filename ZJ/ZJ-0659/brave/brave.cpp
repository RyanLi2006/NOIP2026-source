#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t,m3x,m3dmg[5000005],tm3[5000005],fm3[5000005];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			tm3[i]=0;
			fm3[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>m3dmg[i];
		}
		for(int i=1;i<=n;i++){
			cin>>m3x;
			if(m3x>=0)tm3[m3x]=m3dmg[i];
			else{
				fm3[m3x*-1]=m3dmg[i];
			}
		}
		int bx,fbx,bdmg,time,fx=1;
		for(int i=1;i<=q;i++){
			cout<<endl;
			cin>>bdmg>>bx>>time;
			fx=1;
			for(int j=1;j<=time;j++){
				bx+=fx;
				fbx=bx*-1;
				if(bx>=0&&tm3[bx]){
					if(bdmg>=tm3[bx]){
						bdmg+=tm3[bx];
						tm3[bx]=0;
					}
					else{
						fx=fx*-1;
					}
				}
				if(bx<=0&&fm3[fbx]){
					if(bdmg>=fm3[fbx]){
						bdmg+=fm3[fbx];
						fm3[fbx]=0;
					}
				}
			}
			cout<<bdmg<<" ";
		}
		cout<<endl;
		
	}
	return 0;
}


