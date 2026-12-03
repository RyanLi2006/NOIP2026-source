#ifdef icop
#define nofl
#endif
#include<bits/stdc++.h>
using namespace std;
constexpr int N=5e5;
int a[N+5];
int x[N+5];
long long bx[N+5];
long long pr[N+5];
void tmin1(int n,int q){
	for(int i=1;i<=n;i++){
		cin>>a[i];
		bx[i]=max(bx[i-1],a[i]-pr[i-1]);
		pr[i]=pr[i-1]+a[i];
	}
//	vector<int>sex;
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		long long b,r;
		int y;
		cin>>b>>y>>r;
		int nxr=upper_bound(x+1,x+1+n,y)-x;
		int nxl=nxr-1;
		if(nxl<1){
			int r1=upper_bound(bx+1,bx+1+n,b)-bx-1;
			int r2=upper_bound(x+1,x+1+n,y+r)-x-1;
			int i=min(r1,r2);
//			cout<<i<<" "<<r1<<" "<<r2<<" "<<bx[r1+1]<<" "<<bx[r1+2]<<" "<<pr[i]<<" "<<b<<"\n";
			cout<<pr[i]+b<<" ";
			continue;
		}
		while(1){
			int fl=0;
			while(1){
				if(nxr>n){
					fl=2;
					break;
				}
				if(x[nxr]-y>r){
					fl=2;
					break;
				}
				r-=x[nxr]-y;
				y=x[nxr];
				if(b>=a[nxr]){
					b+=a[nxr];
					fl=1;
					nxr++;
				}else{
					break;
				}
			}
			if(fl==2){
				break;
			}
			while(1){
				if(nxl<1){
					fl=2;
					break;
				}
				if(y-x[nxl]>r){
					fl=2;
					break;
				}
				r-=y-x[nxl];
				y=x[nxl];
				if(b>=a[nxl]){
					b+=a[nxl];
					fl=1;
					nxl--;
				}else{
					break;
				}
			}
			if(fl==2||fl==0){
				break;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int c;
void tmin(){
	int n,q;
	cin>>n>>q;
	if(n*q<=1e8||c<=12||(15<=c&&c<=17)){
		tmin1(n,q);
		return;
	}
}
int main(){
	#ifndef nofl
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	#endif
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	int t;
	cin>>c>>t;
	while(t--){
		tmin();
	}
}

