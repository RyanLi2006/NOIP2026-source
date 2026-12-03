#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int aa[1000010];
int n,q,a[1000010],x[1000010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int bbb=0;
		for(int i=1;i<=n;i++){
			cin>>aa[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}int f;
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			copy(aa+1,aa+1+n,a+1);
			int cnt=0;
			bool opt1=0,opt0=0,face=1;
			while((!opt1)||(!opt0)){
				if(cnt==n)break;
				if(face==1){
					f=upper_bound(x+1,x+1+n,y)-x;
					if(f>n){
						break;
					}
					if(b>=a[f]){
						
						r-=x[f]-y;
						if(r<0)break;
						y=x[f];
						b+=a[f];
						if(a[f])
							cnt++;
						
						if(a[f]){
							opt0=0;
							opt1=0;
						}a[f]=0;
						if(r==0)break;
						continue;
					}
					if(b<a[f]){
						opt1=1;
						face=0;
						r-=(x[f]-y)*2;
						if(r<=0)break;
					}
				}
				else{
					f=lower_bound(x+1,x+1+n,y)-x-1;
					if(f<=0){
						break;
					}
					if(b>=a[f]){
						
						r-=y-x[f];
						if(r<0)break;
						y=x[f];
						b+=a[f];
						if(a[f])
							cnt++;
						if(a[f]){
							opt0=0;
							opt1=0;
						}a[f]=0;
						if(r==0)break;
						
						continue;
					}
					if(b<a[f]){
						opt0=1;
						face=1;
						r-=(y-x[f])*2;
						if(r<=0)break;
					}
				}
			}
			if(i==q)
			cout<<b;
			else
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
