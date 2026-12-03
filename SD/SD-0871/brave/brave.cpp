#include<iostream> 
#include<algorithm>
using namespace std;
long long c,_,n,q,a[500001],x[500001],s,m,b,y,t,l,r,f,ll,lr,a1[500001],a2[500001];
void aaa(){
	while(_--){
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>t;
			f=1;
			r=upper_bound(x,x+n,y)-x;
			l=r-1;
			lr=l;
			ll=r;
			while(t>0){
				if(f){
					while(r<n&&t>0&&a[r]<=b){
						if(t>=x[r]-y){
							t-=x[r]-y;
						}else{
							t=0;
							break;
						}
						b+=a[r];
						y=x[r];
						r++;
					}
					if(r>=n||r==lr){
						t=0;
						break;
					}
					f=0;
					lr=r;
				}else{
					while(l>=0&&t>0&&a[l]<=b){
						if(t>=y-x[l]){
							t-=y-x[l];
						}else{
							t=0;
							break;
						}
						b+=a[l];
						y=x[l];
						l--;
					}
					if(l<0||ll==l){
						t=0;
						break;
					}
					f=1;
					ll=l;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	cin>>c>>_;
	aaa();
	return 0;
}
