#include<bits/stdc++.h>
using namespace std;
long long t,c,n,q;
struct tree{
	long long x;
	long long a;
};
tree ls[520000];
long long qz[520000];
long long la[520000];
int f3(long long x){
	int l=0,r=n+1,mid;
	while(l+1<r){
		mid=(l+r)>>1;
		if(la[mid]>x){
			r=mid;
		}else{
			l=mid;
		}
	}
	if(la[l]>x) return l;
	else return r;
}
int f4(long long x){
	int l=0,r=n+1,mid;
	while(l+1<r){
		mid=(l+r)>>1;
		if(ls[mid].x-ls[1].x<=x){
			l=mid;
		}else{
			r=mid;
		}
	}
	if(ls[r].x-ls[1].x<=x) return r;
	else return l;
}
void solve1(){
	for(int i=1;i<=n;i++){
		la[i]=ls[i].a+la[i-1];
		qz[i]=la[i];
	}
	for(int i=n;i>=2;i--){
		la[i]=ls[i].a-la[i-1];
	}
	for(int i=2;i<=n;i++){
		la[i]=max(la[i],la[i-1]);
	}
	long long a,x,ti;
	while(q--){
		cin>>a>>x>>ti;
		ti-=ls[1].x-x;
		if(ti<0){
			cout<<a<<" ";
			continue;
		}	
		long long r1=f3(a);
		long long r2=f4(ti);
		r2=min(r2,n);
		r1=min(r1-1,r2);
		if(r1<1) cout<<a<<" ";
		else cout<<a+qz[r1]<<" ";
	}
	cout<<"\n";
}
int f1(long long x){
	int l=0,r=n+1,mid;
	while(l+1<r){
		mid=(l+r)>>1;
		if(ls[mid].x<=x){
			l=mid;
		}else{
			r=mid;
		}
	}
	if(ls[r].x<=x) return r;
	else return l;
}
int f2(long long x){
	int l=0,r=n+1,mid;
	while(l+1<r){
		mid=(l+r)>>1;
		if(ls[mid].x>=x){
			r=mid;
		}else{
			l=mid;
		}
	}
	if(ls[l].x>=x) return l;
	else return r;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	long long a,x,ti,l,r;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>ls[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>ls[i].x;
		}
		ls[0].x=-1e9-1;
		ls[n+1].x=1e9+1;
		if(15<=c && c<=17){
			solve1();
			continue;
		}
		while(q--){
			cin>>a>>x>>ti;
			l=f1(x);
			r=f2(x);
			while(ti>0){
				if(a<ls[l].a && a<ls[r].a) break;
				//1
				if(ls[r].x-x>ti) break;
				while(ls[r].x-x<=ti){
					if(r>n || ti<0){
						ti=-1;
						break;
					}
					if(ls[r].a<=a){
						a+=ls[r].a;
						r++;
					}else{
						ti-=(ls[r].x-x);
						break;
					}
				}
				if(ti<0) break;
				ti-=(ls[r].x-x);
				if(ti<0) break;
				//2
				if(x-ls[l].x>ti) break;
				while(x-ls[l].x<=ti){
					if(l<1 || ti<0){
						ti=-1;
						break;
					} 
					if(ls[l].a<=a){
						a+=ls[l].a;
						l--;
					}else{
						ti-=x-ls[l].x;
						break;
					}
				}
				if(ti<0) break;
				ti-=x-ls[l].x;
			}
			cout<<a<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
