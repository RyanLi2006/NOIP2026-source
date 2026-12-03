#include <bits/stdc++.h>
using namespace std;
#define int long long
const int llmax=0x3f3f3f3f3f3f3f3f;
int c,t,n,q,a[500001],p[500001];
int b[500001],w[500001],r[500001];
int s[500001];
int cst[500001],gt[500001];
void solve_below9(){
	for(int i=1;i<=q;i++){
		p[n+1]=llmax,p[0]=-llmax;
		int x=b[i],y=w[i],z=r[i];
		int now=lower_bound(p+1,p+n+1,y)-p-1,dir=1;
		int nl=now,nr=now+1;
		if(now>=n){
			cout << x << (i==q?'\n':' ');
			continue;
		}
		z-=p[nr]-y;
		while(z>=0){
			if(a[nr]>x&&a[nl]>x)break;
			if(dir==1){
				if(a[nr]<=x){
					x+=a[nr],z-=p[nr+1]-p[nr];
					nr++;
				} else dir=-dir,z-=p[nr]-p[nl];
			} else {
				if(a[nl]<=x){
					x+=a[nl],z-=p[nl]-p[nl-1];
					nl--;
				} else dir=-dir,z-=p[nr]-p[nl];
			}
		}
		cout << x << (i==q?'\n':' ');
	}
}
void solveB(){
	p[n+1]=llmax,p[0]=-llmax;
	for(int i=1;i<=q;i++){
		int x=b[i],y=w[i],z=r[i];
		int now=lower_bound(p+1,p+n+1,y)-p-1,dir=1;
		int nl=now,nr=now+1;
		if(now>=n){
			cout << x << (i==q?'\n':' ');
			continue;
		} else if(x>=30){
			int mt=upper_bound(p+1,p+n+1,y+z)-p-1;
			x+=s[mt]-s[nr-1];
			cout << x << (i==q?'\n':' ');
			continue;
		}
		z-=p[nr]-y;
		while(z>=0){
			if(a[nr]>x&&a[nl]>x)break;
			if(x>=30)break;
			if(dir==1){
				if(a[nr]<=x){
					x+=a[nr],z-=p[nr+1]-p[nr];
					nr++;
				} else dir=-dir,z-=p[nr]-p[nl];
			} else {
				if(a[nl]<=x){
					x+=a[nl],z-=p[nl]-p[nl-1];
					nl--;
				} else dir=-dir,z-=p[nr]-p[nl];
			}
		}
		if(x>=30){
			if(dir==1){
				int mt=upper_bound(p+1,p+n+1,p[nr]+z)-p-1;
				x+=s[mt]-s[nr-1];
			} else {
				int mt=lower_bound(p+1,p+n+1,p[nl]-z)-p-1;
				x+=s[nl]-s[mt];
			}
		}
		cout << x << (i==q?'\n':' ');
	}
}
void solveC(){
	cst[1]=a[1],gt[1]=a[1]*2;
	for(int i=2;i<=n;i++){
		if(a[i]<gt[i-1])
			cst[i]=cst[i-1],gt[i]=gt[i-1]+a[i];
		else cst[i]=(a[i]-gt[i-1])+cst[i-1],gt[i]=a[i]*2;
	}
	for(int i=1;i<=q;i++){
		int rgt=upper_bound(p+1,p+n+1,w[i]+r[i])-p-1;
		int wz=upper_bound(cst+1,cst+rgt+1,b[i])-cst-1;
		cout << b[i]-cst[wz]+gt[wz] << (i==q?'\n':' ');
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			cin >> p[i];
		for(int i=1;i<=q;i++)
			cin >> b[i] >> w[i] >> r[i];
		if(10<=c&&c<=12)solveB();
		else if(15<=c&&c<=17)solveC();
		else solve_below9();
		for(int i=1;i<=n;i++)
			a[i]=p[i]=0;
	}
}
