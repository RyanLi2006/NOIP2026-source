#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;

const int N=5e5+5;

int c,T;
long long n,q,a[N],x[N],k,now,ti;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		a[0]=x[0]=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>k>>now>>ti; 
			long long ni=lower_bound(x+1,x+n+1,now)-x-1;
			long long l=ni,r=ni+1,d=1;
			if(r>n){
				if(q==i) cout<<k<<"\n";
				else cout<<k<<" ";
				continue;
			}
			while(ti>=0){
				long long nt=ti-(d==1?x[r]-now:now-x[l]);
				if(nt<0) break;
				if(d==1){
					ti-=x[r]-now;now=x[r];
					if(k>=a[r]){
						k+=a[r];r++;
					}else d=-1;
				} 
				else if(d==-1){
					ti-=now-x[l];now=x[l];
					if(k>=a[l]){
						k+=a[l];l--;
					}else d=1;										
				}
				if((d==1&&r>n)||(d==-1&&l<1)) break;
				if(k<a[l]&&k<a[r]) break;
			}
			if(q==i) cout<<k<<"\n";
			else cout<<k<<" ";
		}
	}
	return 0;
}
