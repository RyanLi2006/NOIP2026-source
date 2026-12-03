#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,q,a[500009],x[500009],h[500009],c[500009],r1,s[500009],si[500009],zd1[500009],zd2[500009];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		r1=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			h[i]=h[i-1]+a[i];
			c[i]=a[i]-h[i-1];
			if(c[i]>s[r1])s[++r1]=c[i],si[r1]=i;
			zd1[i]=max(zd1[i-1],a[i]);
		}
		s[r1+1]=x[n+1]=1e18;x[0]=-1e18;si[r1+1]=n+1;
		zd2[n+1]=0;
		for(int i=n;i;i--)zd2[i]=max(zd2[i+1],a[i]);
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int p,xx,l;
			cin>>p>>xx>>l;
			int ll=lower_bound(x+1,x+n+1,xx)-x-1,rr=ll+1,f=1,js=0;
			if(xx<x[1]){
				int ii=upper_bound(s+1,s+r1+1,p)-s,iii=upper_bound(x+1,x+n+1,xx+l)-x-1;
				cout<<p+h[min(si[ii]-1,iii)]<<" ";
			}
			else{
				while(1){
					if(f){
						if(l<x[rr]-xx)break;
						l-=x[rr]-xx;
						xx=x[rr];
						if(p<a[rr]){
							js++;
							if(js==2)break;
							f^=1;
							continue;
						}
						js=0;
						p+=a[rr];
						rr++;
						if(rr==n+1)break;
						if(zd2[rr]<=p){
							int iii=upper_bound(x+1,x+n+1,xx+l)-x-1;
							p+=h[min(n,iii)]-h[rr-1];
							break;
						}
					}
					else{
						if(l<xx-x[ll])break;
						l-=xx-x[ll];
						xx=x[ll];
						if(p<a[ll]){
							js++;
							if(js==2)break;
							f^=1;
							continue;
						}
						js=0;
						p+=a[ll];
						ll--;
						if(ll==0)break;
						if(zd1[ll]<=p){
							int iii=lower_bound(x+1,x+n+1,xx-l)-x;
							p+=h[ll]-h[max(1ll,iii)-1];
							break;
						}
					}
				}
				cout<<p<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,q,r1,r2,a[500009],x[500009],h[500009],c[500009],s[500009],si[500009],f1[500009],hh[500009],cc[500009],ss[500009],ssi[500009],f2[500009];
signed main(){
	freopen("brave1.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>q;
		r1=r2=hh[n+1]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			h[i]=h[i-1]+a[i];
			c[i]=a[i]-h[i-1];
			if(c[i]>s[r1])s[++r1]=c[i],si[r1]=i,f1[i]=r1;
		}
		for(int i=n;i;i--){
			hh[i]=hh[i+1]+a[i];
			cc[i]=a[i]-hh[i+1];
			if(cc[i]>ss[r2])ss[++r2]=cc[i],ssi[r2]=i,f2[i]=r2;
		}
		si[r1+1]=n+1;
		ssi[r2+1]=0;
		x[0]=-1e18;x[n+1]=1e18;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
//		for(int i=1;i<=r1;i++)cout<<s[r1]<<" ";
		for(int i=1;i<=q;i++){
			int p,xx,l;
			cin>>p>>xx>>l;
			int ll=lower_bound(x,x+n+1,xx)-x-1,rr=ll+1,f=1;
			while(1){
				if(f){
					int ii=upper_bound(s+f1[rr],s+r1+1,p)-s;
					if(xx+l<x[si[ii]]-1){
						int iii=upper_bound(x+1,x+n+1,xx+l)-x-1;
						p+=h[iii]-h[rr-1];
						break;
					}
					if(ii>r1){
						p+=h[n]-h[rr-1];
						break;
					}
					p+=h[si[ii]-1]-h[rr-1];
					rr=si[ii];
					l-=x[si[ii]]-xx;
					xx=x[si[ii]];
				}
				else{
					int ii=upper_bound(ss+f2[ll],ss+r2+1,p)-ss;
					if(xx-l>x[ssi[ii]]+1){
						int iii=upper_bound(x+1,x+n+1,xx-l)-x+1;
						p+=hh[iii]-hh[ll+1];
						break;
					}
					if(ii>r2){
						p+=hh[1]-hh[ll+1];
						break;
					}
					p+=hh[ssi[ii]-1]-hh[ll+1];
					ll=ssi[ii];
					l-=xx-x[ssi[ii]];
					xx=x[ssi[ii]];
				}
				f^=1;
			}
			cout<<p<<"\n";
		}
		cout<<"\n";
	}
	return 0;
}
*/
