#include<bits/stdc++.h>
using namespace std;
const int maxn=6e5+99;
long long c,t,n,q,a[maxn],b[maxn],sum[maxn],cnt,va[maxn],idd[maxn],lva[maxn],rva[maxn],lid[maxn],rid[maxn],rcnt,lcnt;
//void solve1(){
//	for(int o=1;o<=t;o++){
//		cin>>n>>q;
//		for(int i=1;i<=n;i++){
//			cin>>a[i];
//		}
//		for(int i=1;i<=n;i++){
//			cin>>b[i];
//		}
//		while(q--){
//			long long val,id,ti,f=0,ff=1;
//			cin>>val>>id>>ti;
////			if(o==29)cout<<val<<" "<<id<<" "<<ti<<endl;
//			long long r=lower_bound(b+1,b+1+n,id)-b,l=r-1;
//			while(1){
////				if(o==29)cout<<l<<" "<<r<<" "<<val<<" "<<ti<<endl;
//				long long lr=r,ll=l;
//				while(r<=n){
//					ti-=b[r]-id;
//					id=b[r];
////					if(o==29)cout<<r<<" "<<id<<" "<<val<<" "<<ti<<" "<<a[r]<<" "<<b[r]<<endl;
//					if(ti<0)break;
//					if(val<a[r])break;
//					val+=a[r];
//					r++;
//				}
//				if((ff!=1&&r==lr)||r>n||ti<0)break;
//				while(l>=1){
//					ti-=id-b[l];
//					id=b[l];
////					if(o==29)cout<<l<<" "<<id<<" "<<val<<" "<<ti<<" "<<a[l]<<" "<<b[l]<<endl;
//					if(ti<0)break;
//					if(val<a[l])break;
//					val+=a[l];
//					l--;
//				}
//				if(l==ll||l<1||ti<0)break;
//				ff=0;
//			}
//			cout<<val<<" ";
//		}
//		cout<<endl;
//	}
//}
void solve2(){
	for(int o=1;o<=t;o++){
		cin>>n>>q;
		long long mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			long long val,id,ti,f=0,ff=1;
			cin>>val>>id>>ti;
//			if(o==29)cout<<val<<" "<<id<<" "<<ti<<endl;
			long long r=lower_bound(b+1,b+1+n,id)-b,l=r-1;
			while(1){
//				if(o==29)cout<<l<<" "<<r<<" "<<val<<" "<<ti<<endl;
				long long lr=r,ll=l;
				while(r<=n){
					ti-=b[r]-id;
					id=b[r];
//					if(o==29)cout<<r<<" "<<id<<" "<<val<<" "<<ti<<" "<<a[r]<<" "<<b[r]<<endl;
					if(ti<0)break;
					if(val<a[r])break;
					val+=a[r];
					if(val>=mx){
						int mr=upper_bound(b+1,b+1+n,id+ti)-b-1;
//						cout<<r<<" "<<mr<<endl;
						val+=sum[mr]-sum[r];
						break;
					}
					r++;
				}
				if((ff!=1&&r==lr)||r>n||ti<0||val>=mx)break;
				while(l>=1){
					ti-=id-b[l];
					id=b[l];
//					if(o==29)cout<<l<<" "<<id<<" "<<val<<" "<<ti<<" "<<a[l]<<" "<<b[l]<<endl;
					if(ti<0)break;
					if(val<a[l])break;
					val+=a[l];
					if(val>=mx){
						int ml=lower_bound(b+1,b+1+n,id-ti)-b;
						val+=sum[l-1]-sum[ml-1];
						break; 
					} 
					l--;
				}
				if(l==ll||l<1||ti<0||val>=mx)break;
				ff=0;
			}
			cout<<val<<" ";
		}
		cout<<endl;
	}
}
void solve3(){
	while(t--){
		cin>>n>>q;
		cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=a[i]-sum[i-1];
			if(cnt==0||sum[i]>va[cnt]){
				va[++cnt]=sum[i];
				idd[cnt]=i;
			}
			sum[i]=sum[i-1]+a[i];
		}
		va[++cnt]=2e18;
		idd[cnt]=n+1;
		for(int i=1;i<=n;i++){
			cin>>b[i]; 
		} 
		while(q--){
			long long val,id,ti,f=0,ff=1;
			cin>>val>>id>>ti;
			long long ma=idd[upper_bound(va+1,va+1+cnt,val)-va]-1,mb=upper_bound(b+1,b+1+n,id+ti)-b-1;
//			cout<<ma<<" "<<mb<<endl;
			cout<<val+sum[min(ma,mb)]<<" ";
		}
		cout<<endl;
	}
}
void solve4(){
	while(t--){
		cin>>n>>q;
		rcnt=lcnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		} 
		for(int o=1;o<=q;o++){
			long long val,id,ti,f=0,ff=1,ll,rr;
			cin>>val>>id>>ti;
			if(o==1){
				rr=lower_bound(b+1,b+1+n,id)-b;ll=rr-1;
				for(int i=rr;i<=n;i++){
					if(i==rr)sum[i]=a[i];
					else sum[i]=a[i]-sum[i-1];
					if(rcnt==0||sum[i]>rva[rcnt]){
						rva[++rcnt]=sum[i];
						rid[rcnt]=i;
					}
					if(i==rr)sum[i]=a[i];
					else sum[i]=a[i]+sum[i-1]; 
				}
				rva[++rcnt]=2e18;
				rid[rcnt]=n+1;
				for(int i=ll;i>=1;i--){
					if(i==ll)sum[i]=a[i];
					else sum[i]=a[i]-sum[i+1]; 
					if(lcnt==0||sum[i]>lva[lcnt]){
						lva[++lcnt]=sum[i];
						lid[lcnt]=i;
					}
					if(i==ll)sum[i]=a[i];
					else sum[i]=sum[i+1]+a[i]; 
				}
				lva[++lcnt]=2e18;
				lid[lcnt]=0;
				lid[0]=2e18;
			}
			ti-=b[rr]-id;
			id=b[rr];
			if(ti<0){
				cout<<val<<" ";
				continue;
			}
			ff=1;
			long long l=ll,r=rr;
			while(1){
				long long mr=rid[upper_bound(rva+1,rva+1+rcnt,val)-rva]-1;
//				cout<<mr<<endl;
				mr=min(mr,upper_bound(b+1,b+1+n,id+ti)-b-1);
//				cout<<id<<" "<<l<<" "<<r<<" "<<mr<<" "<<sum[mr]<<" "<<sum[r-1]<<endl;
				if(ff==0&&mr<r)break;
				if(mr>=r){
					if(r-1<=ll)val+=sum[mr];
					else val+=sum[mr]-sum[r-1];
					ti-=b[mr]-id;
					id=b[mr];
					r=mr+1;
				}
				if(r>n)break;
//				cout<<val<<endl;
				long long ml=max(lid[upper_bound(lva+1,lva+1+lcnt,val)-lva]+1,lower_bound(b+1,b+1+n,id-ti)-b);
//				cout<<" "<<l<<" "<<r<<" "<<ml<<endl;
				if(l<ml)break;
				if(l+1>=rr)val+=sum[ml];
				else val+=sum[ml]-sum[l+1];
				ti-=id-b[ml];
				id=b[ml];
				l=ml-1;
				if(l<1)break;
				ff=0;
			}
			cout<<val<<" ";
		}
		cout<<endl;
	}
}
int main(){
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c<=14)solve2();
	else if(c<=17)solve3();
	else if(c<=19)solve4();
	else solve2();
	return 0;
} 
