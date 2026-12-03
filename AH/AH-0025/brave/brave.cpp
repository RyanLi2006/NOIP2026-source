#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5e5+5;
struct node{
	LL	tmp,loc2,tim;
}b[N];
LL c,t,n,q,mx,root;
LL a[N],loc1[N],s[N][2],sum[N],fa[N],cl[N],cr[N];
LL sol(LL l,LL r,LL p){
	//cout<<l<<" "<<r<<" "<<p<<"\n";
	if(l==r+1){
		return -1;
	}
	if(l==r){
		fa[l]=p;
		cl[l]=cr[l]=l;
		s[l][0]=s[l][1]=-1;
		return l;
	}
	LL mx=l;
	for(LL i=l+1;i<=r;i++){
		if(a[mx]<a[i]){
			mx=i;
		}
	}
	fa[mx]=p;
	s[mx][0]=sol(l,mx-1,mx);
	s[mx][1]=sol(mx+1,r,mx);
	cl[mx]=l;
	cr[mx]=r;
	return mx;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		mx=0;
		for(LL i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
			sum[i]=sum[i-1]+a[i];
			s[i][0]=s[i][1]=-1;
		}
		for(LL i=1;i<=n;i++){
			cin>>loc1[i];
		}
		root=sol(1,n,0);
		for(LL i=1;i<=q;i++){
			cin>>b[i].tmp>>b[i].loc2>>b[i].tim;
		}
		for(LL i=1;i<=q;i++){
			LL l=1,r=n,posl,posr,dir=1;
			while(l<r){
				LL mid=(l+r+1)>>1;
				if(loc1[mid]<b[i].loc2){
					l=mid;
				}else{
					r=mid-1;
				}
			}
			if(loc1[l]<b[i].loc2){
				posl=l;posr=posl+1;
			}else{
				posl=0;posr=1;
			}
			//cout<<"Warn!\n";
			while(1){
				LL posrr=cr[posr],posll=cl[posl];
				//cout<<fa[posl]<<" "<<posl<<"\n";
				//cout<<posll<<" "<<posrr<<"\n";
				if(dir==1){
					//cout<<"Warn!\n";
					if(posr>n) break;
					if(b[i].tim<loc1[posr]-b[i].loc2){
						break;
					}
					b[i].tim-=loc1[posr]-b[i].loc2;
					if(a[posr]>b[i].tmp){
						b[i].loc2=loc1[posr];
						//cout<<b[i].loc2<<"\n";
						dir=0;
						if(a[posl]>b[i].tmp) break;
						continue;
					}
					b[i].tmp+=a[posr];
					if(b[i].tim<=loc1[posrr]-loc1[posr]){
						LL ql=posr,qr=posrr;
						while(ql<qr){
							LL mid=(ql+qr+1)>>1;
							if(loc1[mid]-loc1[posr]<=b[i].tim){
								ql=mid;
							}else{
								qr=mid-1;
							}
						}
						b[i].tmp+=sum[qr]-sum[posr];
						break;
					}
					//cout<<"Warn!\n";
					b[i].tim-=loc1[posrr]-loc1[posr];
					b[i].tmp+=sum[posrr]-sum[posr];
					b[i].loc2=loc1[posrr];
					if(posrr==n) break;
					posr=posrr+1;
					if(a[posrr+1]<=b[i].tmp){
						continue;
					}
					if(a[posl]>b[i].tmp){
						break;
					}
					dir=0;
				}else{
					if(posl<1) break;
					if(b[i].tim<b[i].loc2-loc1[posl]){
						break;
					}
					b[i].tim-=b[i].loc2-loc1[posl];
					if(a[posl]>b[i].tmp){
						b[i].loc2=loc1[posl];
						dir=1;
						if(a[posr]>b[i].tmp) break;
						continue;
					}
					b[i].tmp+=a[posl];
					//cout<<b[i].tmp<<"\n";
					if(b[i].tim<=loc1[posl]-loc1[posll]){
						LL ql=posll,qr=posl;
						while(ql<qr){
							LL mid=(ql+qr)>>1;
							if(loc1[posl]-loc1[mid]<=b[i].tim){
								qr=mid;
							}else{
								ql=mid+1;
							}
						}
						b[i].tmp+=sum[posl]-sum[ql];
						break;
					}
					b[i].tim-=loc1[posl]-loc1[posll];
					b[i].tmp+=sum[posl-1]-sum[posll-1];
					b[i].loc2=loc1[posll];
					if(posll==1) break;
					posl=posll-1;
					if(a[posll-1]<=b[i].tmp){
						continue;
					}
					if(a[posr]>b[i].tmp){
						break;
					}
					dir=1;
				}
			}
			cout<<b[i].tmp<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689
* LSTANS 1355051913 MYANS 1479464765 
*/
