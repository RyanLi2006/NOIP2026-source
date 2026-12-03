#include<iostream>
#include<cstring>
#include<cmath>
using namespace std;
int c,t,a[500005],x[500005],b,y,r,n,q;
bool vis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			//memset(a,0,sizeof(a));
			//memset(x,0,sizeof(x));
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			int p,flag=0,yy=y;//p:next fight
			for(int i=1;i<=n;i++){
				if((x[i]<y&&x[i+1]>y)||(x[i]>y&&i==1)){
					p=i+1;
					if(i==1) p--;
					break;
				}
				if(y>x[i]&&i==n){
					flag=1;
					break;
				}
			}
			if(flag==1) {cout<<b<<" ";continue;}
			int dir=1;
			while(r>0){
				if(yy>x[n]||yy<x[1]) break;
				if(abs(x[p]-yy)>r){//r isn't enough
					break;
				}else if(vis[p]){
					p+=dir;
					r-=abs(x[p]-yy);
					yy=x[p];
				}else{
					if(b>=a[p]){//win
						r-=abs(x[p]-yy);
						yy=x[p];
						vis[p]=1;
						b+=a[p];
						p+=dir;
					}else{//lost
						r-=abs(x[p]-yy);
						dir=-dir;
						yy=x[p];
						p+=dir;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
