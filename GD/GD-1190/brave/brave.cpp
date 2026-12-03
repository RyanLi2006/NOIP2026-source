#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long c,t,n,q,a[N],x[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c>>t;
	while(t--){
		cin >>n>>q;
		for (long long i=1;i<=n;i++)cin >>a[i];
		for (long long i=1;i<=n;i++)cin >>x[i];
		while(q--){
			long long b,y,ti,l=-1,r=-1,cx=0;
			cin >>b>>y>>ti;
			if (y>x[n]){
				cout <<b<<' ';
				continue;
			}
			if (y<x[1]){
				l=-1;
				r=1;
			}
			for (long long i=1;i<n;i++){
				if (x[i]<y&&y<x[i+1]){
					l=i;
					r=i+1;
					break;
				}
			}
			while(ti){
				if ((l==-1||a[l]>b)&&(r==-1||a[r]>b))break;
				if (cx==0){
					if (r==-1)break;
					if (ti<abs(x[r]-y))break;
					ti-=abs(x[r]-y);
					y=x[r];
					if (a[r]<=b){
						b+=a[r];
						if (r!=n)r++;
						else r=-1;
					}else{
						cx=1;
					}
				}else{
					if (l==-1)break;
					if (ti<abs(x[l]-y))break;
					ti-=abs(x[l]-y);
					y=x[l];
					if (a[l]<=b){
						b+=a[l];
						if (l!=1)l--;
						else l=-1;
					}else{
						cx=0;
					}
				}
			}
			cout <<b<<' ';
		}
		cout <<'\n';
	}
	return 0;
} 
