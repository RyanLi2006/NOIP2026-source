#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,t;
inline int input(){
	int s=0,w=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-w;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*w;
}
int a[N],x[N];
inline int solve(int n,int q,int b,int y,int r){
	int ri=lower_bound(x+1,x+1+n,y)-x,le=ri-1,last=y;
	bool face_ri=true;
	while(r){
		if(face_ri){
			for(int i=ri;i<=n&&r>=0;i=ri){
				r-=abs(x[i]-last);
				if(r<0) return b;
				last=x[i];
				if(b>=a[i]){
					ri++;
					b+=a[i];
				}
				else {
					face_ri=false;
					break;
				}
			}
		}
		else {
			for(int i=le;i>=1&&r>=0;i=le){
				r-=abs(x[i]-last);
				if(r<0) return b;
				last=x[i];
				if(b>=a[i]){
					le--;
					b+=a[i];
				}
				else {
					face_ri=true;
					break;
				}
			}
		}
		if(ri>n||le<1) return b;
		if(a[ri]>b&&a[le]>b) return b;
	}
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
//		cin>>n>>q;
		n=input(),q=input();
		for(int i=1;i<=n;i++){
//			cin>>a[i];
			a[i]=input();
		}
		for(int i=1;i<=n;i++){
//			cin>>x[i];
			x[i]=input();
		}
		while(q--){
			int b,y,r;
//			cin>>b>>y>>r;
			b=input(),y=input(),r=input();
			cout<<solve(n,q,b,y,r)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}