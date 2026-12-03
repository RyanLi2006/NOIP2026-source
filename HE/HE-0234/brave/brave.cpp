#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,st;
bool fx=1;
struct MW{
	long long a;
	long long x;
	bool flag;
}mw[900009];
struct yz{
	long long b,y,r,ans;
}tz[900009];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		memset(mw,0,sizeof(mw));
		memset(tz,0,sizeof(tz));
	
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mw[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mw[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>tz[i].b>>tz[i].y>>tz[i].r;
			if(tz[i].y<mw[n].x){
			int rt=n+1,l=0;
			while(l<=rt){
				int mid=(l+rt)/2;
				if(mid==l||mid==rt){
					break;
				}
				long long xx=mw[mid].x,yy=tz[i].y;
				if(xx>yy){
					rt=mid;
				}else{
					l=mid;
				}
			}
			st=rt;
			if(!(mw[st].a>tz[i].b&&mw[st-1].a>tz[i].b)){
			
			while(tz[i].r>0){
				tz[i].r-=abs(mw[st].x-tz[i].y);
				if(tz[i].r<0){
					break;
				} 
				if(tz[i].b>=mw[st].a&&fx){
					tz[i].b+=mw[st].a;
					tz[i].y=mw[st].x;
					st++;
					mw[st].flag=1;
				}else if(tz[i].b>=mw[st].a&&!fx){
					tz[i].b+=mw[st].a;
					tz[i].y=mw[st].x;
					st--;
					mw[st].flag=1;
				}else if(tz[i].b<mw[st].a&&fx){
					while(mw[st].flag){
						st--;
					}	
					fx=!fx;
				}else if(tz[i].b<mw[st].a&&!fx){
					while(mw[st].flag){
						st++;
					}	
					fx=!fx;	
				}	
			}	
			} 
		}	
		}
		for(int i=1;i<=q;i++){
			cout<<tz[i].b<<" "; 
		}
		cout<<endl;
	}
	return 0;
}
