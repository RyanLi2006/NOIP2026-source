#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int ak;
	int lc;
}nm[600000];
int sm[600000];
int ans[600000];
int tf(int nlc,int ll,int rr){
	ll--;
	while(ll<rr-1){
		int mid=(ll+rr)/2;
		if(nm[mid].lc>=nlc){
			rr=mid;
		}
		else{
			ll=mid;
		}
	}
	return rr;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q,ncm=0,fc=1,fd=1;
	cin>>c>>t;
	while(t--){
		nm[0].lc=-1000000001;
		nm[0].ak=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>nm[i].ak;
			ncm=max(ncm,nm[i].ak);
			sm[i]=nm[i].ak+sm[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>nm[i].lc;
		}
		int ak,lc,en;
		for(int i=1;i<=q;i++){
			cin>>ak>>lc>>en;
			
			if(lc>nm[n].lc){
				ans[i]=ak;
				continue;
			}
			int l=tf(lc,1,n)-1;
			int r=l+1;
			if(lc<nm[1].lc){
				l=0;
				r=1;
			}
			int fg=0;
			int cak;
			while(1){
				cak=ak;
				while(1){
					if(ak>=nm[r].ak&&en+lc>=nm[r].lc){
						ak+=nm[r].ak;
						en-=(nm[r].lc-lc);
						lc=nm[r].lc;
						r++;
						//cout<<ak<<' '<<lc<<' '<<en<<endl;
					}
					else{
						en-=(nm[r].lc-lc);
						lc=nm[r].lc;
						break;
					}
					if(r>n){
						//cout<<r<<' '<<n<<endl; 
						fg=1;
						break;
					}
					//cout<<en<<' '<<lc<<endl;
					if(ak>=ncm){
						if(en+lc>=nm[n].lc){
							ak+=sm[n]-sm[r];
							fg=1;
							break;
						}
						else{
							//cout<<tf(lc+en,1,n)<<' '<<lc+en<<endl;
							ak+=sm[tf(lc+en,1,n)]-sm[r-1];
							fg=1;
							break;
						}
					}
				}
				if(fg){
					break;
				}
				if(en<=0){
					break;
				}
				
				while(1){
					if(ak>=nm[l].ak&&lc-en<=nm[l].lc){
						ak+=nm[l].ak;
						en-=(lc-nm[l].lc);
						lc=nm[l].lc;
						//cout<<ak<<' '<<lc<<' '<<en<<endl;
						l--;
					}
					else{
						en-=(lc-nm[l].lc);
						lc=nm[l].lc;
						break;
					}
					if(l<1){
						fg=1;
						break;
					}
					if(ak>=ncm){
						//cout<<ak<<' '<<ncm<<endl;
						if(lc-en<=nm[1].lc){
							ak+=sm[l];
							fg=1;
							break;
						}
						else{
							//cout<<ak<<endl;
							ak+=sm[l]-sm[tf(lc-en,1,n)-1];
							fg=1;
							break;
						}
					}
				}
				if(fg){
					break;
				}
				if(cak==ak){
					break;
				}
				if(en<=0){
					break;
				}
			}
			ans[i]=ak;
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i]<<' ';
		}
		cout<<endl;
	} 
	return 0;
} 
