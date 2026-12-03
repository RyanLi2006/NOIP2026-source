#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],pos[N];
int qz[N],hz[N];
int f[N],g[N];
int stf[N][22],stg[N][22];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>pos[i];
		for(int i=1;i<=n;i++){
			qz[i]=qz[i-1]+a[i];
			f[i]=a[i]-qz[i-1];
		}
		hz[n]=g[n]=a[n];
		for(int i=n-1;i>=1;i--){
			hz[i]=hz[i+1]+a[i];
			g[i]=a[i]-hz[i+1];
		}
		for(int i=1;i<=n;i++) stf[i][0]=f[i],stg[i][0]=g[i];
		for(int j=1;j<=20;j++){
			for(int i=1;i<=n;i++){
				if(i+(1<<j-1)>n) break;
				stf[i][j]=max(stf[i][j-1],stf[i+(1<<j-1)][j-1]);
				stg[i][j]=max(stg[i][j-1],stg[i+(1<<j-1)][j-1]);
			}
		}
//		cout<<stf[3][2]<<"\n";
		while(q--){
			int sw,sp,t;
			cin>>sw>>sp>>t;
			if(sp>pos[n]){
				cout<<sw<<" ";
				continue;
			}
			int l=1,r=n,mid;
			while(l<r){
				mid=l+r>>1;
				if(pos[mid]<sp) l=mid+1;
				else r=mid;
			}
			l=r-1;
//			cout<<l<<" "<<r<<"\n";
			while(1){
				int nw=r;
				for(int j=20;j>=0;j--){
					if(nw+(1<<j)-1>n) continue;
					if(stf[nw][j]+qz[r-1]<=sw) nw+=(1<<j);
				}
//				cout<<"nw:"<<nw<<"\n";
				if(nw>n && t>=pos[n]-sp){
					sw+=qz[n]-qz[r-1];
					break;
				}
				if(nw>n || t<pos[nw]-sp){
					for(int i=r;i<=n;i++){
						if(pos[i]-sp<=t) sw+=a[i];
						else break;
					}
					break;
				}
				t-=pos[nw]-sp;
				sp=pos[nw];
				sw+=qz[nw-1]-qz[r-1];
				
				int nl=l;
				for(int j=20;j>=0;j--){
					if(nl-(1<<j)<0) continue;
					if(stg[nl-(1<<j)+1][j]+hz[l+1]<=sw) nl-=(1<<j);
				}
//				cout<<"nl:"<<nl<<"\n";
				
				if(nl<1 && t>=sp-pos[1]){
					sw+=qz[l];
					break;
				}
				if(nl<1 || t<sp-pos[nl]){
					for(int i=l;i>=1;i--){
						if(sp-pos[i]<=t) sw+=a[i];
						else break;
					}
					break;
				}
				t-=sp-pos[nl];
				sp=pos[nl];
				sw+=qz[l]-qz[nl];
				if(nw==r && nl==l) break;
				l=nl,r=nw;
				
			}
			cout<<sw<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
