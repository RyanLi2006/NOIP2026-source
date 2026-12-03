#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q;
int a[N],x[N],b[N],y[N],e;
long long r[N],p,w,R,L;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
//	if(c<=2||c==4||c==5||c==6){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>a[i];
			for(int i=1;i<=n;++i)cin>>x[i];
			for(int i=1;i<=q;++i){
				cin>>w>>e>>p;
				R=lower_bound(x+1,x+1+n,e)-x;
				L=R-1;
				bool d=1;
				while(p){
					if((R>n||w<a[R])&&(L<1||w<a[L]))break;
					if(d){
						if(R>n)break;
						if(e+p<x[R])break;
						p-=x[R]-e,e=x[R];
						if(w>=a[R]){
							w+=a[R];
							++R;
						}else{
							d=0;
						}
					}else{
						if(L<1)break;
						if(e-p>x[L])break;
						p-=e-x[L],e=x[L];
						if(w>=a[L]){
							w+=a[L];
							--L;
						}else{
							d=1;
						}
					}
				}
				cout<<w<<' ';
			}
			cout<<'\n';
		}
		return 0;
//	}
/*	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;++i)cin>>a[i];
			for(int i=1;i<=n;++i)cin>>x[i];
			for(int i=1;i<=q;++i){
				cin>>w>>e>>p;
				if(e>x[n]){
					cout<<w<<' ';
					continue;
				}
				int l=lower_bound(x+1,x+1+n,e)-x,d=n+1;
				for(int j=l;j<=n;++j){
					if(e+p<x[j]){p=0;break;}
					p-=x[j]-e;
					e=x[j];
					if(w>=a[j])w+=a[j];
					else{d=j;break;}
				}
				if(p>0&&d<=n){
					for(int j=l-1;j>=1;--j){
						if(e-p>x[j])break;
						p-=e-x[j];
						e=x[j];
						if(w>=a[j])w+=a[j];
						else break;
					}
				}
				cout<<w<<' ';
			}
			cout<<"\n";
		}
		return 0;
	}
	*/
	//AFO
	return 0;
}
