#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,t,n,q;
ll a[N],x[N],suma[N],fa[N];
//a魔物攻击力,x魔物坐标 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		int f=1;
		ll l,rr;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			suma[i]=suma[i-1]+a[i];
			fa[i]=a[i]-suma[i-1];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			//b攻击力,y坐标,r时长 
			ll x1=lower_bound(x+1,x+1+n,y)-x;
			if(x1==n+1){
				cout<<b<<" ";
				continue;
			}
			if(b>=a[x1]&&r>=x[x1]){
				b+=a[x1],y=x[x1],r-=x[x1],f=1;
			}else{
				ll x2=x1-1;
				if(x2==0){
					cout<<b<<" ";
					continue;
				}
				if(b>=a[x2]&&r>=(x[x1]*2-y-x[x2])){
					b+=a[x2],y=a[x2],r-=(x[x1]*2-y-x[x2]),f=0;
				}else{
					cout<<b<<endl;
					continue;
				}
			}
			if(f==1){ 
				rr=upper_bound(fa+x1,fa+n+1,b-suma[x1])-fa;
				if(rr==n+1){
					while(r<x[rr-1]) rr--;
					cout<<b+suma[rr-1]-suma[x1];
					continue;
				}else{
					
				}
			}
		}
	} 
	return 0;
}
