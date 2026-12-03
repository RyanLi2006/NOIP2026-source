#include<bits/stdc++.h>
using namespace std;
int C,T,n,q,X[500010],a[500010],d[500010],ll[500010][35],rr[500010][35];
long long ans,s[500010];
inline int find1(int l,int r,long long x,long long b){
	while(l<r){
		register int m=(l+r>>1);
		if(X[m]-b<=x)
			l=m+1;
		else
			r=m;
	}
	return l-1;
}
inline int find2(int l,int r,long long x,long long b){
	while(l<r){
		register int m=(l+r>>1);
		if(b-X[m]<=x)
			r=m;
		else
			l=m+1;
	}
	return l;
}
inline int find3(int l,int r,int x){
	while(l<r){
		register int m=(l+r>>1);
		if(d[m]<=x)
			l=m+1;
		else
			r=m;
	}
	return l-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>C>>T;
	if(C<=14){
		while(T--){
			cin>>n>>q;
			for(register int i=1;i<=n;++i)
				cin>>a[i];
			for(register int i=1;i<=n;++i)
				cin>>X[i];
			while(q--){
				bool dir=1;
				register int y,l,r;
				long long b,R;
				cin>>b>>y>>R;
				r=find1(1,n+1,y,0);l=r+1;
				while(1){
					if(dir){
						if(n==r||R<X[r+1]-y)
							break;
						if(a[r+1]<=b)
							++r,b+=a[r],R-=X[r]-y,y=X[r];
						else{
							R-=X[r+1]-y;y=X[r+1];dir=0;
							if(l==1||R<y-X[l-1])
								break;
							if(a[l-1]<=b)
								--l,b+=a[l],R-=y-X[l],y=X[l];
							else
								break;
						}
					}
					else{
						if(l==1||R<y-X[l-1])
							break;
						if(a[l-1]<=b)
							--l,b+=a[l],R-=y-X[l],y=X[l];
						else{
							R-=y-X[l-1];y=X[l-1];dir=1;
							if(n==r||R<X[r+1]-y)
								break;
							if(a[r+1]<=b)
								++r,b+=a[r],R-=X[r]-y,y=X[r];
							else
								break;
						}
					}
				}
				cout<<b;
				if(q)
					cout<<' ';
			}
			cout<<'\n';
		}
	}
	else if(C<=17){
		while(T--){
			cin>>n>>q;
			for(register int i=1;i<=n;++i)
				cin>>a[i],d[i]=max(d[i-1]+0ll,a[i]-s[i-1]),s[i]=s[i-1]+a[i];
			for(register int i=1;i<=n;++i)
				cin>>X[i];
			while(q--){
				register int y;
				long long b,R;
				cin>>b>>y>>R;
				register int r=min(find1(1,n+1,R,y),find3(1,n+1,b));
				cout<<b+s[r];
				if(q)
					cout<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
