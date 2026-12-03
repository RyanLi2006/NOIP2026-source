#include<bits/stdc++.h>
using namespace std;
long long a[500010],x[500010];
long long s[500010],f[20][500010];
long long lg[500010],pw[35];
inline long long query(int p,int q){
	int l=lg[q-p+1];//cout<<p<<" "<<q<<" "<<l<<"\n";
	return max(f[l][p],f[l][q-pw[l]+1]);
}
inline int erfensuf(int st,int ed,long long lim){
	int l=st,r=ed,res=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query(st,mid)<=lim){
			res=mid;l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return res;
}
inline int erfenpre(int st,int ed,long long lim){
	int l=st,r=ed,res=-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query(mid,ed)<=lim){
			res=mid;r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int cc,tt;cin>>cc>>tt;pw[0]=1;
	for(int i=1;i<=20;i++){
		pw[i]=pw[i-1]*2;
	}
	while(tt--){
		int n,q;cin>>n>>q;lg[0]=-1;
		for(int i=1;i<=n;i++){
			lg[i]=lg[i/2]+1;
			cin>>a[i];f[0][i]=a[i];s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=19;i++){
			for(int j=1;j+pw[i]<=n;j++){
				f[i][j]=max(f[i-1][j],f[i-1][j+pw[i-1]]);
			}
		}
		for(int i=1;i<=n;i++)cin>>x[i];
//		cout<<query(2,6)<<"***\n";
		while(q--){
			long long ans,sum,wz;
			cin>>ans>>wz>>sum;
			int l=n+1,r=0,fx=1;bool fl=1;
			int z=lower_bound(x+1,x+n+1,wz)-x;
			if(z>n){
				fl=0; 
			}else{
				if(sum>=(x[z]-wz)){
					sum-=(x[z]-wz);wz=x[z];
					if(a[z]<=ans){
						ans+=a[z];l=r=z;wz=z;
					}else{
						z--;
						if(z<1){
							fl=0;
						}else{
							if(sum>=(wz-x[z])){
								sum-=(wz-x[z]);
								if(a[z]<=ans){
									ans+=a[z];l=r=z;
									wz=z;fx=0;
								}else{
									fl=0; 
								}
							}else{
								fl=0;
							}
						}
					}
				}else{
					fl=0; 
				}
			}
//			cout<<ans<<" "<<wz<<" "<<sum<<" "<<l<<" "<<r<<"\n";
			long long lst=0;
			while(1){
				if(!fl)break;
				if(fx==1){
					while(1){
						if(r==n){
							fl=0;break;
						}
						int y=erfensuf(r+1,n,ans);
						if(y==-1){
							fx=0;break;
						}
						if(sum<abs(x[y]-x[wz])){
							y=upper_bound(x+r+1,x+n+1,sum+x[wz])-x-1;
							ans+=s[y]-s[r];fl=0;break;
						}else{
							ans+=s[y]-s[r];r=y;
							sum-=abs(x[y]-x[wz]);wz=y;
						}
					}
					if(lst==ans){
						fl=0;continue;
					}
					lst=ans;
				}else{
					while(1){
						if(l==1){
							fl=0;break;
						}
						int y=erfenpre(1,l-1,ans);
						if(y==-1){
							fx=1;break;
						}
						if(sum<abs(x[y]-x[wz])){
							y=lower_bound(x+r+1,x+n+1,sum+x[wz])-x;
							ans+=s[l-1]-s[y-1];fl=0;break;
						}else{
							ans+=s[l-1]-s[y-1];l=y;
							sum-=abs(x[y]-x[wz]);wz=y;
						}
					}
				}
//				cout<<ans<<" "<<wz<<" "<<sum<<" "<<fx<<" "<<l<<" "<<r<<"\n"; 
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
} 