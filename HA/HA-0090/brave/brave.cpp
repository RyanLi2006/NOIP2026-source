#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int gong[500005];
int pos[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0); 
    cin>>c>>t;
    while(t--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++){
    		cin>>gong[i];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int le=1,ri=n;
			while(le<ri){
				int mid=(le+ri)/2;
				if((ri-le)==1)break;
				if(y>pos[mid]){
					if(mid<ri)le=mid;
					else break;
				}
				if(y<pos[mid]){
					if(mid>le)ri=mid;
					else break;
				}
			}
			if(y<pos[1]){
				le=0;
				ri=1;
			}
			if(y>pos[n]){
				le=n;
				ri=n+1;
			}
			int fang=1;
			while(1){
				if(ri>0&&ri<=n&&le>0&&le<=n){
					if(b<gong[le]&&b<gong[ri]){
						cout<<b;
						break;
					}
				}
				if(fang==1){
					if(ri<=0||ri>n||pos[ri]<y){
						cout<<b<<" ";
						break;
					} 
					r-=pos[ri]-y;
					y=pos[ri];
					if(r<0){
						cout<<b<<" ";
						break;
					}
					if(b<gong[ri]){
						fang=0;
					}
					if(b>=gong[ri]){
						b+=gong[ri];
						ri++;
					}
					continue;
				}
				if(fang==0){
					if(le<=0||le>n||pos[le]>y){
						cout<<b<<" ";
						break;
					} 
					r-=y-pos[le];
					y=pos[le];
					if(r<0){
						cout<<b<<" ";
						break;
					}
					if(b<gong[le]){
						fang=1;
					}
					if(b>=gong[le]){
						b+=gong[le];
						le--;
					}
				}
			}
		}
		cout<<"\n";
	}
	
	
	
	return 0;
}
