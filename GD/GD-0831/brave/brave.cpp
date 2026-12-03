#include<bits/stdc++.h>
#define int long long
using namespace std;
struct {
	int a,x;
}k[500005];
bool s(int a,int b){
	return k[a].a<k[b].a;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q,sum[500005];
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>k[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>k[i].x;
		}
		for(int i=1;i<=q;i++){
			int b,y,r,ll,kkk=0;
			cin>>b>>y>>r;
			if(y<k[i].x){
				for(int j=1;j<=n;j++){
					if(r>=(k[j].x-y)&&b>=k[j].a){
						r-=(k[j].x-y);
						y=k[j].x;
						b+=k[j].a;
					}else{
						break;
					}
				}
				cout<<b<<" ";
			}else{
				for(int i=1;i<=n;i++){
			if(y<k[i].x){
				ll=i;
				break;
			}
			
			}
			while(r>=0&&y<k[n].x){
				if(ll==0){
						break;
					}else if(ll==n+1){
						break;
					}
				if(r>=abs(k[ll].x-y)&&b>=k[ll].a){
						r-=abs(k[ll].x-y);
						y=k[ll].x;
						b+=k[ll].a;
						k[ll].a=0;
						if(kkk==0){
						ll++;	
						}else if(kkk==1){
							ll--;
						}
					}else if(r>=abs(k[ll].x-y)&&b<k[ll].a){
						r-=abs(k[ll].x-y);
						y=k[ll].x;
						ll--;
						kkk=1;
						if(b<k[ll].a){
							break;
						}
					}else if(r<abs(k[ll].x-y)){
						break;
					}
					
			}
			cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
