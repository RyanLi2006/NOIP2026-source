#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;

int n,q,a[N],x[N],y,s[N];
int rr,b;

int read(){
	int f=1,k=0,c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())k=(k<<3)+(k<<1)+(c^48);
	return f*k;
}

int find(){
	int l=0,r=n+1;
	int mid=(l+r)>>1;
	while(l<=r){
//		cout<<"**"<<l<<" "<<r<<endl;
		if(l==r)break;
		mid=(l+r)>>1;
		if(y<=x[mid])r=mid;
		else l=mid+1;
	}
	return l;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	int ss;ss=read();
//	cout<<ss<<endl;
	int c,t;
//	scanf("%lld%lld",&c,&t);
	c=read();t=read();
//	int m=t;
	while(t--){
//		cout<<"*"<<t<<"*\n";
//		scanf("%lld%lld",&n,&q);
		n=read();q=read();
		bool flagb=1,flagc=1;
		for(int i=1;i<=n;i++){
			a[i]=read();
			if(a[i]>30)flagb=0;
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)x[i]=read();
		x[0]=min(y,x[1]-1);
		x[n+1]=max(y,x[n]+1);
//		for(int i=0;i<=n+1;i++)cout<<x[i]<<" ";
//		cout<<endl;
		while(q--){
//			cout<<"**"<<q<<"**\n";
//			scanf("%lld%lld%lld",&b,&y,&rr);
			b=read();y=read();rr=read();
			if(y>x[1])flagc=0;
			int L=max(find()-1,0ll);int R=L+1;
			int face=1,last=-1;
//			cout<<L<<" "<<R<<endl;
	
			if(flagb){
				while(b>=a[L]||b>=a[R]){
//					cout<<"^"<<L<<" "<<R<<" "<<y<<" "<<b<<" "<<rr<<" "<<face<<endl;
					if(L==0&&face==-1)break;
					if(R==n+1&&face==1)break;
					
					if(b>=30&&face==1){
						if(R==n+1)break;
						if(rr<x[R]-y)break;
						int l=R,r=n;
						int mid=(l+r)>>1;
						while(l<=r){
//							cout<<"**"<<l<<" "<<r<<endl;
							if(l==r)break;
							mid=(l+r)>>1;
							if(rr<x[mid]-y)r=mid-1;
							else l=mid;
							if(r-l==1){
								if(rr>=x[r]-y)l=r;
								break;
							} 
						}
						if(last==-1)last=L;
						b+=s[l]-s[last];
						break;
					}
					if(b>=30&&face==-1){
						if(L==0)break;
						if(rr<y-x[L])break;
						int l=1,r=L;
						int mid=(l+r)>>1;
						while(l<=r){
//							cout<<"&&"<<l<<" "<<r<<endl;
							if(l==r)break;
							mid=(l+r)>>1;
							if(rr<y-x[mid])l=mid+1;
							else r=mid;
						}
						if(last==-1)last=R;
						b+=s[last-1]-s[r-1];
						break;
					}
					if(face==1){
						if(R==n+1)break;
						if(rr<x[R]-y)break;
						rr-=x[R]-y;
						y=x[R];last=R;
						if(b>=a[R]){b+=a[R];R++;}
						else face=-1;
					}
					if(face==-1){
						if(L==0)break;
						if(rr<y-x[L])break;
						rr-=y-x[L];
						y=x[L];last=L;
						if(b>=a[L]){b+=a[L];L--;}
						else face=1;
					}
					
				}
				cout<<b<<" ";
				continue;
			}
			
			while(b>=a[L]||b>=a[R]){
//				cout<<"^"<<L<<" "<<R<<" "<<y<<" "<<b<<" "<<rr<<endl;
//				if(L==n+1&&face==1)break;
				if(L==0&&face==-1)break;
				if(R==n+1&&face==1)break;
//				cout<<"%%\n";
				if(face==1){
					if(R==n+1)break;
					if(rr<x[R]-y)break;
//					cout<<"##\n";
					rr-=x[R]-y;
					y=x[R];
					if(b>=a[R]){
						b+=a[R];R++;
					}
					else {
						face=-1;
					}
				}
//				cout<<"$$\n"; 
				if(face==-1){
					if(L==0)break;
					if(rr<y-x[L])break;
					rr-=y-x[L];
					y=x[L];
					if(b>=a[L]){
						b+=a[L];L--;
					}
					else {
						face=1;
					}
					
				}
				
			}
			cout<<b<<" ";
//			cout<<"**"<<q<<"**\n";
			
		}
//		if(m-t==100){
//			cout<<"*"<<m-t<<"*";
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//			cout<<endl;
//			for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//			cout<<endl;
//		}
		cout<<"\n";
//		cout<<"*"<<t<<"*\n";
	}
	
	
	return 0;
} 
