#include <bits/stdc++.h>
using namespace std;
int vis[2000005];
int o[2000000],idx=0;
namespace code1{
	const int N=2000005;
	const long long INF=0x3f3f3f3f3f3f3f3fll;
	int vis[N];
	int o[N],idx=0;
	long long g(int x,int y){
		long long a=x,b=y;
		//cout<<a<<" "<<b<<":";
		for(int i=1;b>=o[i];i++){
			//cout<<o[i]<<endl;
			while(a%o[i]==0&&b%o[i]==0){
				a/=o[i];b/=o[i];
			}
		}
		return 1ll*x*b;
	}
	void solve(int c,int t){
		for(int i=2;i<=2000000;i++){
			if(vis[i]) continue;
			o[++idx]=i;
			for(int j=2;j*i<=2000000;j++){
				vis[i*j]=1;
			}
		}
		while(t--){
			int a,b;
			cin>>a>>b;
			if(a<b) swap(a,b);
			long long ans=INF;
			for(long long i=0;i<=1ll*a*b;i++){
				int x=a+i,y=b+i;
				ans=min(ans,g(x,y));
			}
			cout<<ans<<endl;
		}
	}
}
int main(){
	freopen("chord","r",stdin);
	freopen("chord","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c<=9) code1::solve(c,t);
	else if(c<=12){
		while(t--){
			int a,b;
			cin>>a>>b;
			cout<<1ll*a*b<<endl;
		}
	}
	else if(c<=15){
		for(int i=2;i<=2000000;i++){
			if(vis[i]) continue;
			o[++idx]=i;
			for(int j=2;j*i<=2000000;j++){
				vis[i*j]=1;
			}
		}
		while(t--){
			int a,b;
			cin>>a>>b;
			if(a==b){
				cout<<a<<endl;
				continue;
			}
			if(a>b) swap(a,b);
			if(a-b==1){
				cout<<1ll*a*b<<endl;
				continue;
			}
			int u=b-a;
			int st=ceil(1.0*a/u);
			long long ans=0x3f3f3f3f3f3f3f3fll;
			//cout<<st*u<<endl;
			for(int i=a;i<=st*u;i++){
				int xx=i,yy=b+(i-a);
				int x1=i,x2=b+(i-a);
				int y1=x1,y2=x2;
				for(int j=1;o[j]*o[j]<=x2;j++){
					//cout<<x1<<" "<<x2<<" "<<o[j]<<" "<<endl;
					int uu=o[j];
					while(x1%uu==0&&x2%uu==0){
						x1/=uu;x2/=uu;
						y1/=uu;y2/=uu;
						//cout<<1<<endl;
					}
					while(y1%uu==0){
						y1/=uu;//cout<<2<<endl;
					}
					while(y2%uu==0){
						y2/=uu;//cout<<y2<<endl;
					}
					
				}
				if(y1==y2){
					x1/=y1;x2/=y1;
				}
				ans=min(ans,1ll*yy*x1);
			}
			cout<<ans<<endl;
		}
	}
	else{
		while(t--){
			int a,b;
			cin>>a>>b;
			if(a>b) swap(a,b);
			int u=b-a;
			int o=ceil(1.0*b/u);
			cout<<o*1ll*u<<endl;
		}
	}
	return 0;
} 
