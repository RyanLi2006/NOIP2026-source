#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600005],x[600005],f[600005],sa[600005],sx[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	if(c<=14){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=q;i++){
				for(int i=1;i<=n;i++){
					f[i]=0;
				}
				long long b,y,r=0;
				cin>>b>>y>>r;
				long long d=1,p,pos=y,tmp=0,cost=0;
				if(x[1]>y) p=0;
				if(y>x[n]) p=n;
				for(int j=1;j<n;j++){
					if(x[j]<y&&x[j+1]>y) p=j;
				}
				if(p==n||r<x[p+1]-pos){
					cout<<b<<" ";
					continue;
				}
				r-=x[p+1]-pos,pos=x[p+1];
				for(int j=p+1;;j+=d){
					if(!f[j]){
						if(b>=a[j]){
							b+=a[j];
							tmp+=a[j];
							f[j]=1;
						}
						else{
							d=-d;
							if(d==1){
								if(tmp==0) break;
								tmp=0;
		//						long long tu=min(a[j]/(2*tmp),)
							}
						}
					}
					if(j+d>n||j+d<1) break;
					r-=abs(pos-x[j+d]);
	//				cout<<j<<" "<<r<<" "<<b<<"\n";
					if(r<0) break;
					pos=x[j+d];
				}
				cout<<b<<" ";
			}
			cout<<"\n";
		}
	}
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sa[i]=sa[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
				sx[i]=sx[i-1]+x[i];
			}
			
		}
	}
	return 0;
}
