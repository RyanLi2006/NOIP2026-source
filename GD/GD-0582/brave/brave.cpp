#include<bits/stdc++.h>
#define ll long long
#define N 500005
using namespace std;
ll n,q,a[N],p[N],g,z,t;
void sl(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>p[i];
	p[0]=-1e17;p[n+1]=1e17;
	while(q--){
		int l=0,r=n+1,f=1,ok=0;
		cin>>g>>z>>t;
		while(r-l>1){
			int mid=(l+r)>>1;
			if(p[mid]<z) l=mid;
			else r=mid;
		}
		while(1){
			if(ok==2||(f&&p[r]-z>t)||(!f&&z-p[l]>t)) break;
			if(f){
				t=t-(p[r]-z);
				z=p[r];
				if(g>=a[r]){ok=0;g+=a[r];r++;}
				else{ok++;f=0;}
			}else{
				t=t-(z-p[l]);
				z=p[l];
				if(g>=a[l]){ok=0;g+=a[l];l--;}
				else{ok++;f=1;}
			}
		}
		cout<<g<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll anaxa,T;
	cin>>anaxa>>T;
	while(T--) sl();
	return 0;
}
