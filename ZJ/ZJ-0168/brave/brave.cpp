#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[500005],b[500005],s[500005],bz1[500005][19],pw[20],bz2[500005][19],g,y,r;
int xw(int wz,int sj){
	if(b[n]-b[wz]<=sj){
		return s[n]-s[wz-1];
	}
	int l=wz,r=n,ans=wz;
	while(l<=r){
		int mid=l+r>>1;
		if(b[mid]-b[wz]<=sj){
			l=mid+1;
			ans=mid;
		}else{
			r=mid-1;
		}
	}
	return s[ans]-s[wz-1];
}
int xw2(int wz,int sj){
	if(b[wz]-b[1]<=sj){
		return s[wz];
	}
	int l=1,r=wz,ans=wz;
	while(l<=r){
		int mid=l+r>>1;
		if(b[wz]-b[mid]<=sj){
			r=mid-1;
			ans=mid;
		}else{
			l=mid+1;
		}
	}
	return s[wz]-s[ans-1];
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	pw[0]=1;
	for(int i=1;i<=18;i++){
		pw[i]=pw[i-1]*2;
	}
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			s[i]=s[i-1]+a[i];
			bz1[i][0]=a[i];
			bz2[i][0]=a[i];
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		if(C>=10&&C<=12){
			while(q--){
				scanf("%lld%lld%lld",&g,&y,&r);
				int o=lower_bound(b+1,b+1+n,y)-b-1,p=o+1,op,cx=1;
				if(p>n){
					printf("%lld ",g);
					continue;
				}
				r-=b[p]-y;
				if(g>=30){
					g+=xw(p,r);
					printf("%lld ",g);
					continue;
				}
				while(r>=0){
					op=0;
					if(cx==1){
						while(p<=n&&r>=0&&g>=a[p]){
							g+=a[p];
							r-=b[p+1]-b[p];
							p++;
							op++;
							if(g>=30){
								g+=xw(p,r);
								r=-1;
								break;
							}
						}
					}else{
						while(o>0&&r>=0&&g>=a[o]){
							g+=a[o];
							r-=b[o]-b[o-1];
							o--;
							op++;
							if(g>=30){
								g+=xw2(o,r);
								r=-1;
								break;
							}
						}
					}
					r-=b[p]-b[o];
					if(r<0||o<=0||p>n){
						break;
					}
					if(cx==0&&op==0){
						break;
					}
					cx^=1;
				}
				printf("%lld ",g);
			}
			puts("");
		}else if(C>9){
			for(int j=1;j<=18;j++){
				for(int i=1;i+pw[j]-1<=n;i++){
					bz1[i][j]=max(bz1[i][j-1],bz1[i+pw[j-1]][j-1]-(s[i+pw[j-1]-1]-s[i-1])); 
				}
			}
			for(int j=1;j<=18;j++){
				for(int i=n;i-pw[j]+1>0;i--){
					bz2[i][j]=max(bz2[i][j-1],bz2[i-pw[j-1]][j-1]-(s[i]-s[i-pw[j]]));
				}
			}
			while(q--){
				scanf("%lld%lld%lld",&g,&y,&r);
				int o=lower_bound(b+1,b+1+n,y)-b-1,p=o+1,op,cx=1;
				if(p>n){
					printf("%lld ",g);
					continue;
				}
				r-=b[p]-y;
				while(r>=0){
					op=0;
					if(cx==1){
						for(int i=18;i>=0;i--){
							if(p+pw[i]>n+1){
								continue;
							}
							if(r>=b[p+pw[i]-1]-b[p]&&g>=bz1[p][i]){
								r-=b[p+pw[i]]-b[p];
								g+=s[p+pw[i]-1]-s[p-1];
								op+=pw[i];
								p+=pw[i];
							}
							if(r<0){
								break;
							}
						}
					}else{
						for(int i=18;i>=0;i--){
							if(o-pw[i]<0){
								continue;
							}
							if(r>=b[o]-b[o-pw[i]+1]&&g>=bz2[o][i]){
								r-=b[o]-b[o-pw[i]];
								g+=s[o]-s[o-pw[i]];
								o-=pw[i];
								op+=pw[i];
							}
							if(r<0){
								break;
							}
						}
					}
					r-=b[p]-b[o];
					if(r<0||o<=0||p>n){
						break;
					}
					if(cx==0&&op==0){
						break;
					}
					cx^=1;
				}
				printf("%lld ",g);
			}
			puts("");
		}else{
			while(q--){
				scanf("%lld%lld%lld",&g,&y,&r);
				int o=lower_bound(b+1,b+1+n,y)-b-1,p=o+1,op,cx=1;
				if(p>n){
					printf("%lld ",g);
					continue;
				}
				r-=b[p]-y;
				while(r>=0){
					op=0;
					if(cx==1){
						while(p<=n&&r>=0&&g>=a[p]){
							g+=a[p];
							r-=b[p+1]-b[p];
							p++;
							op++;
						}
					}else{
						while(o>0&&r>=0&&g>=a[o]){
							g+=a[o];
							r-=b[o]-b[o-1];
							o--;
							op++;
						}
					}
					r-=b[p]-b[o];
					if(r<0||o<=0||p>n){
						break;
					}
					if(cx==0&&op==0){
						break;
					}
					cx^=1;
				}
				printf("%lld ",g);
			}
			puts("");
		}
	}
	return 0;
}
