#include<bits/stdc++.h>
using namespace std;

int mxa[600000][30],eepos[6000000][30],llpos[6000000][30],x[600000];
long long pre[600000];
long long lg[700000];
long long pw[30];
int initlog(){
	lg[1]=0;
	lg[2]=1;
	for(int i=3;i<=600000;i++){
		lg[i]=lg[i/2]+1;
	}
	pw[0]=1;
	for(int i=1;i<30;i++){
		pw[i]=pw[i-1]<<1;
	}
	return 0;
}
long long maxa(int l,int r){//include
	int dis=r-l+1;
	return max(mxa[l][lg[dis]],mxa[r-pw[lg[dis]]+1][lg[dis]]);
}
long long eeff(int l,int r){//include
	int dis=r-l+1;
	if(mxa[l][lg[dis]]>=mxa[r-pw[lg[dis]]+1][lg[dis]]){
		return eepos[l][lg[dis]];
	}
	else{
		return eepos[r-pw[lg[dis]]+1][lg[dis]];
	}
}
long long llff(int l,int r){//include
	int dis=r-l+1;
	if(mxa[l][lg[dis]]>mxa[r-pw[lg[dis]]+1][lg[dis]]){
		return llpos[l][lg[dis]];
	}
	else{
		return llpos[r-pw[lg[dis]]+1][lg[dis]];
	}
}
int solve(){
	//memset(mxa,0,sizeof(mxa));
	//memset(x,0,sizeof(x));
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>mxa[i][0];
		eepos[i][0]=llpos[i][0]=i;
		pre[i]=pre[i-1]+mxa[i][0];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	
	for(int j=1;j<=lg[n]+1;j++){
		for(int i=1;i<=n;i++){
			if(i+pw[j-1]<=n){
				mxa[i][j]=max(mxa[i][j-1],mxa[i+pw[j-1]][j-1]);
				if(mxa[i][j-1]>=mxa[i+pw[j-1]][j-1]){
					eepos[i][j]=eepos[i][j-1];
				}
				else{
					eepos[i][j]=eepos[i+pw[j-1]][j-1];
				}
				if(mxa[i][j-1]>mxa[i+pw[j-1]][j-1]){
					llpos[i][j]=llpos[i][j-1];
				}
				else{
					llpos[i][j]=llpos[i+pw[j-1]][j-1];
				}
			}
		}
	}
	
	for(int Rp=1;Rp<=q;Rp++){
		long long b,y,r;
		cin>>b>>y>>r;
		long long ll=1,rr=n,lj,rj,bst=n+1;//lj rj ◊ÛΩÆ”Ú ”“ΩÆ”Ú √Êµ– bst ≥ı º”“ΩÆ”Ú 
		while(ll<=rr){
			int mid=(ll+rr)/2;
			if(x[mid]>y){
				bst=mid;
				rr=mid-1;
			}
			else{
				ll=mid+1;
			}
		}
		lj=bst-1;
		rj=bst;
		//cout<<"◊Û”“ΩÆ”Ú "<<lj<<" "<<rj<<"\n";
		bool fc=1; //1 ”“ 0 ◊Û
		while(r>=0 && (min(mxa[lj][0],mxa[rj][0])<=b)){
			//cout<<"◊Û”“ΩÆ”Ú "<<lj<<" "<<rj<<"\n";
			//cout<<"œÚ”“ "<<fc<<"\n";
			if(fc){
				if(rj>=n+1){
					//cout<<"”“ΩÆ”Úø’\n";
					break;
				}
				r-=x[rj]-y;
				//cout<<"“∆∂Ø÷¡"<<x[rj]<<"  £”‡"<<r<<"\n"; 
				if(r<0)break;
				y=x[rj];
				ll=rj,rr=n,bst=rj-1;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					//cout<<"≈–∂œ "<<mid<<"\n";
					//cout<<"r="<<r<<" b="<<b<<" max="<<maxa(mid,lj)<<"\n";
					if(r>=x[mid]-y && maxa(rj,mid)<=b+pre[eeff(rj,mid)]-pre[rj-1]){
						bst=mid;
						ll=mid+1;
					}
					else{
						rr=mid-1;
					}
				}
				if(bst==rj-1){
					//cout<<"¥Ú≤ªµÙ\n"; 
					fc=0;
				}
				else{
					//cout<<"œÚ”“¥ÚµÙ "<<bst<<"\n";
					if(bst==n){
						r-=x[bst]-y;
						b+=(pre[bst]-pre[rj-1]);
						rj=bst+1;
						y=x[rj];
					}
					else{
						r-=x[bst+1]-y;
						b+=(pre[bst]-pre[rj-1]);
						rj=bst+1;
						y=x[rj];
						if(rj<=n){
							fc=0;
						}
					}
					
				}
			}
			else if(!fc){
				if(lj==0){
					//cout<<"◊ÛΩÆ”Úø’\n";
					break;
				}
				r-=y-x[lj];
				//cout<<"“∆∂Ø÷¡"<<x[lj]<<"  £”‡"<<r<<"\n"; 
				if(r<0)break;
				y=x[lj];
				ll=1,rr=lj,bst=lj+1;
				while(ll<=rr){
					int mid=(ll+rr)>>1;
					//cout<<"≈–∂œ "<<mid<<"\n";
					//cout<<"r="<<r<<" b="<<b<<" max="<<maxa(mid,lj)<<"\n";
					if(r>=y-x[mid] && maxa(mid,lj)<=b+pre[lj]-pre[llff(mid,lj)-1]){
						bst=mid;
						rr=mid-1;
					}
					else{
						ll=mid+1;
					}
				}
				if(bst==lj+1){
					//cout<<"¥Ú≤ªµÙ\n";
					fc=1;
				}
				else{
					//cout<<"œÚ◊Û¥ÚµÙ "<<bst<<"\n";
					if(bst==1){
						r-=y-x[bst];
						b+=(pre[lj]);
						lj=0;
						y=x[lj];
					}
					else{
						r-=y-x[bst-1];
						b+=(pre[lj]-pre[bst-1]);
						lj=bst-1;
						y=x[lj];
						if(lj>=1){
							fc=1;
						}
					}
				}
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	for(int i=1;i<=n;i++){
		pre[i]=0;
		x[i]=0;
	}
	for(int j=1;j<=lg[n]+1;j++){
		for(int i=1;i<=n;i++){
			mxa[i][j]=0;
		}
	}
	return 0;
}
int main(){
	initlog();
	cin.sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cout.sync_with_stdio(0);
	freopen("brave1.in","r",stdin);
	//freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	for(int Rp=1;Rp<=T;Rp++){
		solve();
	}
	return 0;
}
