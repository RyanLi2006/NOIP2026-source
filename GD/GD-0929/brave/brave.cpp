#include<bits/stdc++.h>
using namespace std;
int a[500005],zb[500005];
int minx,maxx;
int c,t;
int n,q;
int b,y;
long long r;
long long rt,xn;
void f1(bool fx){
	if(fx&&(rt<=r)){
		for(int i=xn;i<=n&&y<maxx;i++){
			if(y<zb[i]){
				if(b>=a[i]){
					b+=a[i];
					rt+=(zb[i]-y);
					y=zb[i];
					xn=i;
					f1(1);
					return;
				}
				else{
					y=zb[i];
					xn=i;
					f1(0);
					return;
				}
			}
		}
	}
	if((!fx)&&(rt<=r)){
		for(int i=xn;i>=1&&y>minx;i--){
			if(y<zb[i]){
				if(b>=a[i]){
					b+=a[i];
					rt+=(y-zb[i]);
					y=zb[i];
					xn=i;
					f1(0);
					return;
				}
				else {
					y=zb[i];
					xn=i;
					f1(1);
					return;
				}
			}
		}	
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;	
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++) cin>>a[i];
		for(int j=1;j<=n;j++) cin>>zb[i];
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			rt=0;
			xn=1; 
			f1(1);
			cout<<b<<endl;
		}
	}
	return 0;
}
