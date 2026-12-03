#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
inline long long rd(){
	long long re=0;
	int f=1,c=getchar();
	while(c!='-' && (c<'0' || c>'9'))c=getchar();
	if(c=='-')f=-1,c=getchar();
	while(c>='0' && c<='9'){
		re=re*10+c-'0';
		c=getchar();
	}
	return re*f;
}
int c,T,n,q;
long long a[N],pos[N];
//long long d[N],diffl[N],diffr[N],sr[N],sl[N];
inline int find_nxt(long long x){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(pos[mid]<x)l=mid;
		else r=mid;
	}
	return r;
}
//inline int findr(int l,int r,long long x,long long t){
//	int fro=l;
//	l--;
//	while(l+1<r && x>=diffr[l+1] && t>=d[l+1]-d[fro])l++;
////	int fro=l;
////	int rr=min(l+lg[r-l+1],r);
////	l--,r++;
////	x-=sr[fro-1];
////	if(x<diffr[rr] || t<d[rr]-d[fro]){
////		while(l+1<r && x>=diffr[l+1] && t>=d[l+1]-d[fro])l++;
////		return l;
////	}
////	while(l+1<r){
////		int mid=(l+r)>>1;
////		if(x>=diffr[mid] && t>=d[mid]-d[fro])l=mid;
////		else r=mid;
////	}
////	return l;
//}
//inline int findl(int l,int r,long long x,long long t){
//	int fro=r;
//	l--,r++;
//	x-=sl[r];
//	while(l+1<r){
//		int mid=(l+r)>>1;
//		if(x>=)
//	}
//}
long long s[N],diff[N];
inline int findr(long long x,long long t){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)>>1;
		if(t>=pos[mid]-pos[1] && x>=diff[mid])l=mid;
		else r=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),T=rd();
	while(T--){
		n=rd(),q=rd();
//		sr[0]=sr[n+1]=0;
		diff[0]=0x8080808080808080;
		for(int i=1;i<=n;i++){
			cin >> a[i];
			s[i]=s[i-1]+a[i];
			diff[i]=a[i]-s[i-1];
//			sr[i]=sr[i-1]+a[i];
//			diffr[i]=a[i]-sr[i-1];
		}
		s[n+1]=s[n];
		for(int i=2;i<=n;i++)diff[i]=max(diff[i],diff[i-1]);
//		for(int i=n;i>=1;i--){
//			sl[i]=sl[i+1]+a[i];
//			diffl[i]=a[i]-sl[i+1];
//		}
//		d[0]=d[n+1]=0;
		for(int i=1;i<=n;i++){
			cin >> pos[i];
//			d[i]=d[i-1]+pos[i];
		}
		long long b,y,t;
		while(q--){
			cin >> b >> y >> t;
			if(15<=c && c<=17){
				t-=pos[1]-y;
//				cout << t << '\n';
				int r=findr(b,t);
				cout << b+s[r] << ' ';
//				if(q)cout << ' ';
				continue;
			}
			int r=find_nxt(y),l=r-1;
			if(r>n){
				cout << b << ' ';
//				if(q)cout << ' ';
				continue;
			}
			int cnt=0;
			bool op=1;
			while(t>0 && cnt<2){
				if(op){
					long long nr=r;
					t-=pos[r]-y,y=pos[r];
					if(t<0)break;
					while(t>=0 && b>=a[nr]){
						b+=a[nr];
						nr++;
						if(nr==n+1)break;
						t-=pos[nr]-y;y=pos[nr];
					}
					if(nr==n+1 || t<0)break;
					if(nr==r)cnt++;
					else cnt=0;
					r=nr;
				}else{
					long long nl=l;
					if(!nl)break;
					t-=y-pos[l],y=pos[l];
					while(t>=0 && b>=a[nl]){
						b+=a[nl];
						nl--;
						if(nl==0)break;
						t-=y-pos[nl];
						y=pos[nl];
					}
					if(nl==0 || t<0)break;
					if(nl==l)cnt++;
					else cnt=0;
					l=nl;
				}
//				cout << b << ' ' << y << ' ' << t << '\n';
				op^=1;
			}
			cout << b << ' ';
//			if(q)cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}
