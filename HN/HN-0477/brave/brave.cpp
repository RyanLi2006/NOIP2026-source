#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,m,maxzb=0,sl,rd,idx,rmax,lmax,qzh[1000000],le,ri,flag,ans,l,r;
int B=1,C=1,D=1;
int zez[1000000],wyh[1000000],zjx[1000000],sum=0,f[300000],dp[300000];
struct gw{
	int gj,zb;
}a[1000000],b[1000000];
bool cmp(gw A,gw BB){
	return A.zb<BB.zb;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		B=1,C=1;
		for(int i=1;i<=n;i++){
			cin>>a[i].gj;
			if(a[i].gj>30) B=0;
		}
		maxzb=1e16;
		for(int i=1;i<=n;i++){
			cin>>a[i].zb;
		}
		sort(a+1,a+n+1,cmp);
		if(n<=2000){//09:27 想出36pts
			for(int i=1;i<=q;i++){
				cin>>sl>>idx>>rd;
				int sgin=1;
				for(int i=1;i<=n;i++){
					if(a[i].zb>=idx){
						rd-=a[i].zb-idx;
						idx=i;
						break;
					}
					if(i==n){
						rd=-1;
						break;
					}
				}
				le=idx-1;
				ri=idx;
				if(rd>=0){
					flag=0;
					while(rd>=0 && idx!=0 && idx!=n+1){
						if(flag==2) break;
						if(a[idx].gj<=sl){
							sl+=a[idx].gj;
							if(sgin==1){
								ri++;
							}else{
								le--;
							}
							flag=0;
						}else{
							sgin*=-1;
							flag++;
						}if(sgin==1){
							rd-=abs(a[idx].zb-a[ri].zb);
							idx=ri;
						}else{
							rd-=abs(a[idx].zb-a[le].zb);
							idx=le;
						}
					}
				}
				cout<<sl<<" ";
			}
			cout<<endl;
		}//10:32 64pts
		else if(B){
			qzh[0]=0;
			for(int i=1;i<=n;i++){
				qzh[i]=qzh[i-1]+a[i].gj;
			}
			for(int i=1;i<=q;i++){
				cin>>sl>>idx>>rd;
				int sgin=1;
				for(int i=1;i<=n;i++){
					if(a[i].zb>=idx){
						rd-=a[i].zb-idx;
						idx=i;
						break;
					}
					if(i==n){
						rd=-1;
						break;
					}
				}
				le=idx-1;
				ri=idx;
				if(rd>=0){
					flag=0;
					while(rd>=0 && idx!=0 && idx!=n+1){
						if(flag==2) break;
						if(sl>=30){
							if(sgin==1){
								l=ri,r=n;
								while(l<r){
									int mid=(l+r+1)/2;
									if(rd+a[ri].zb>=a[mid].zb){
										l=mid;
									}else{
										r=mid-1;
									}
								}
								sl+=qzh[l]-qzh[ri-1];
							}else{
								l=1,r=le;
								while(l<r){
									int mid=(l+r)/2;
									if(a[le].zb-rd<=a[mid].zb){
										r=mid;
									}else{
										l=mid+1;
									}
								}
								sl+=qzh[l]-qzh[ri-1];
							}
							break;
						}
						if(a[idx].gj<=sl){
							sl+=a[idx].gj;
							if(sgin==1){
								ri++;
							}else{
								le--;
							}
							flag=0;
						}else{
							sgin*=-1;
							flag++;
						}if(sgin==1){
							rd-=abs(a[idx].zb-a[ri].zb);
							idx=ri;
						}else{
							rd-=abs(a[idx].zb-a[le].zb);
							idx=le;
						}
					}
				}
				cout<<sl<<" ";
			}
			cout<<endl;
		}else{
			for(int i=1;i<=q;i++){
				cin>>zez[i]>>wyh[i]>>zjx[i];
				if(wyh[i]>a[1].zb){
					C=0;
				}
			}
			if(C){
				dp[0]=0;
				for(int i=1;i<=n;i++){
					dp[i]=max(dp[i-1],a[i].gj-sum);
					f[i]=a[i].zb;
					sum+=a[i].gj;
					qzh[i]=sum;
				}
				for(int i=1;i<=q;i++){
					sl=zez[i],idx=wyh[i],rd=zjx[i];
					l=1,r=n;
					while(l<r){
						int mid=(l+r+1)/2;
						if(sl>=dp[mid]){
							l=mid;
						}else{
							r=mid-1;
						}
					}
					ans=l;
					l=1,r=n;
					while(l<r){
						int mid=(l+r+1)/2;
						if(rd+idx>=f[mid]){
							l=mid;
						}else{
							r=mid-1;
						}
					}
					ans=min(ans,l);
					cout<<qzh[ans]+sl<<" ";
				}
				cout<<endl;
			}else{
				for(int i=1;i<=q;i++){
					sl=zez[i],idx=wyh[i],rd=zjx[i];
					l=ri,r=n;
					while(l<r){
						int mid=(l+r+1)/2;
						if(rd+a[ri].zb>=a[mid].zb){
							l=mid;
						}else{
							r=mid-1;
						}
					}
					sl+=qzh[l]-qzh[ri-1];
					cout<<sl<<" ";
				}
				cout<<endl;
			}
		}
	}
	
	return 0;
}
//56pts
