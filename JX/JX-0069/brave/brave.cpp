#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,tt,w,l,r,m,p,g,z,zz;
long long a[500055];
long long x[500055];
long long s[500055];
long long ss[500055];
long long ds[500055];
long long dj[500055];
pair<long long,long long>d[500055];
bool f,ff,fff;
void prf(long long aa){
	if(aa<0LL){
		putchar('-');
		aa=-aa;
	}
	if(aa>9LL)prf(aa/10LL);
	putchar(aa%10LL+'0');
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t){
		t--;
		cin>>n>>q;
		for(long long i=1LL;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1LL;i<=n;i++){
			cin>>x[i];
			d[i]=make_pair(x[i],a[i]);
		}
		sort(d+1LL,d+n+1LL);
		s[0]=0LL;
		for(long long i=1LL;i<=n;i++){
			x[i]=d[i].first;
			a[i]=d[i].second;
			s[i]=s[i-1LL]+a[i];
		}
		s[n+1LL]=0LL;
		for(long long i=n;i>0LL;i--){
			ss[i]=ss[i+1LL]+a[i];
		}
		for(long long i=1LL;i<=q;i++){
			cin>>b>>y>>tt;
			if(y>x[n]){
				prf(b);
				putchar(' ');
				continue;
			}
			if(y<x[1]){
				l=0LL;
				r=1LL;
			}
			else{
				l=1LL;r=n;
				m=(l+r)/2LL;
				while(l<r-1LL){
					if(x[m]>y)r=m;
					else l=m;
					m=(l+r)/2LL;
				}
			}
			tt-=x[r]-y;
			f=true;ff=false;fff=false;
			while(tt>=0LL){
				if(ff&&fff)break;
				if((c>9LL&&c<13LL))if(b+s[r-1LL]-s[l]>=30LL){
					g=b+s[r-1LL]-s[l];
					z=l;zz=r;
					if(f){
						if(x[n]-x[r]<=tt)l=n+1LL;
						else{
							l=r;r=n;
							m=(l+r+1LL)/2LL;
							while(l<r){
								if(x[m]-x[zz]>tt)r=m-1LL;
								else l=m;
								m=(l+r+1LL)/2LL;
							}
						}
						prf(b+s[l-1LL]-s[z]);
						putchar(' ');
					}
					else{
						if(x[z]-x[1]<=tt)l=0LL;
						else{
							l=1LL;r=z;
							m=(l+r+1LL)/2LL;
							while(l<r){
								if(x[z]-x[m]>tt)r=m-1LL;
								else l=m;
								m=(l+r+1LL)/2LL;
							}
						}
						prf(b+s[zz-1LL]-s[l]);
						putchar(' ');
					}
					break;
				}
				if(f){
					f=false;
					ff=true;
					while((a[r]-s[r-1LL]+s[l]-b)<=0LL){
						r++;
						ff=false;
						if(r>n)break;
						tt-=x[r]-x[r-1LL];
						if(tt<0LL)break;
					}
					if(r>n)break;
					tt-=x[r]-x[l];
				}
				else{
					f=true;
					fff=true;
					if(l<1LL)break;
					while((a[l]-ss[l+1LL]+ss[r]-b)<=0LL){
						l--;
						fff=false;
						if(l<1LL)break;
						tt-=x[l+1LL]-x[l];
						if(tt<0LL)break;
					}
					if(l<1LL)break;
					tt-=x[r]-x[l];
				}
			}
			prf(b+s[r-1LL]-s[l]);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
