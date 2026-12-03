#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
struct S{
	int va,x;
}a[N];
long long s[N];
bool operator<(long long i,S j){
	return i<j.x;
}
struct T{
	int x,va,id;
	long long ans,r;
}b[N];
bool cmpva(T i,T j){
	return i.va<j.va;
}
bool cmpid(T i,T j){
	return i.id<j.id;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].va,s[i]=s[i-1]+a[i].va;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		for(int i=1;i<=q;i++){
			b[i].id=i;
			cin>>b[i].va>>b[i].x>>b[i].r;
		}
		if(c<=9){
			for(int i=1;i<=q;i++){
				int r=upper_bound(a+1,a+n+1,b[i].x)-a;
				int l=r-1;
				bool dir=1,flg=0;
				b[i].ans=b[i].va;
				while(b[i].r){
					int add;
					if(dir==1){
						if(r>n) break;
						if(b[i].r<a[r].x-b[i].x) add=b[i].r;
						else{
							add=a[r].x-b[i].x;
							if(a[r].va>b[i].ans){
								if(flg) break;
								flg=1,dir=0;
							}
							else b[i].ans+=a[r].va,r++,flg=0;
						}
						b[i].x+=add,b[i].r-=add;
					}
					else if(dir==0){
						if(l<1) break;
						if(b[i].r<b[i].x-a[l].x) add=b[i].r;
						else{
							add=b[i].x-a[l].x;
							if(a[l].va>b[i].ans){
								if(flg) break;
								flg=1,dir=1;
							}
							else b[i].ans+=a[l].va,l--,flg=0;
						}
						b[i].x-=add,b[i].r-=add;
					}
				}
				cout<<b[i].ans;
				if(i<q) cout<<' ';
			}
			cout<<'\n';
		}
		if(15<=c && c<=17){
			sort(b+1,b+q+1,cmpva);
			long long va=0;
			int r=1;
			for(int i=1;i<=q;i++){
				va+=b[i].va-b[i-1].va;
				while(r<=n && a[r].va<=va) va+=a[r].va,r++;
				int p=min((long long)r-1,upper_bound(a+1,a+n+1,b[i].x+b[i].r)-a-1);
				b[i].ans=b[i].va+s[p];
			}
			sort(b+1,b+q+1,cmpid);
			for(int i=1;i<=q;i++){
				cout<<b[i].ans;
				if(i<q) cout<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
