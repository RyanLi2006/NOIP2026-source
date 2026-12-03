#include<bits/stdc++.h>
using namespace std;
#define int long long
static inline int read(){
	bool sf=0;
	int out=0;
	char g=getchar();
	while(g<'0' || g>'9'){
		if(g=='-')sf=1;
		g=getchar();
	}
	while(g>='0' && g<='9')out*=10,out+=g-'0',g=getchar();
	return sf?-out:out;
}
static inline void write(int x){
	if(!x)return;
	write(x/10);
	putchar(x%10+'0');
}
int n,q;
int a[500005],b[500005];
int bit[500005];
int st1[21][500005];
int st2[21][500005];
static inline int gett1(int l,int r){
	if(l>r)return 0;
	int lg=bit[r-l+1];
	return max(st1[lg][l],st1[lg][r-(1<<lg)+1]);
}
static inline int gett2(int l,int r){
	if(l>r)return 0;
	int lg=bit[r-l+1];
	return max(st2[lg][l],st2[lg][r-(1<<lg)+1]);
}
signed main(){
//	cout<<read();
//	ios::sync_with_stdio(false);
//	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	c=read(),t=read();
while(t--){
	n=read(),q=read();
	for(int i=2;i<=n;i++)bit[i]=bit[i>>1]+1;
	for(int i=1;i<=n;i++)a[i]=read(),a[i]+=a[i-1];
	for(int i=1;i<=n;i++)b[i]=read();
	for(int i=1;i<=n;i++)st1[0][i]=a[i]-a[i-1]-a[i-1];
	for(int i=1;i<=bit[n];i++){
		for(int j=1;j<=n-(1<<i)+1;j++){
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
		}
	}
	for(int i=1;i<=n;i++)st2[0][i]=a[n]-a[i-1]-(a[n]-a[i])-(a[n]-a[i]);
	for(int i=1;i<=bit[n];i++){
		for(int j=1;j<=n-(1<<i)+1;j++){
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
		}
	}
//	cout<<gett2(2,3)+a[1]<<endl;
	while(q--){
		int x=read(),y=read(),tm=read();
		int r=lower_bound(b+1,b+n+1,y)-b,l=r-1;
		bool zf=1;
		int ans=0;
		int las[2]={-1,-1};
//		cout<<l<<' '<<r<<endl;
		while(tm>0){
			if(zf){
				if(r>n)break;
				int ll=r-1,rr=n;
				while(ll<rr){
					int mid=(ll+rr+1)>>1;
					if(b[mid]-y>tm || gett1(r,mid)+a[r-1]>x)rr=mid-1;
					else ll=mid;
				}
//				cout<<zf<<' '<<ll<<endl;
				ans+=ll-(r-1);
				x+=a[ll]-a[r-1];
				
				tm-=b[ll+1]-y,y=b[ll+1];
				
				if(las[zf]!=ans)las[zf]=ans;
				else break;
				zf=0;
				r=ll+1;
				if(r>n)break;
			}
			else {
				if(l<1)break;
				int ll=1,rr=l+1;
				while(ll<rr){
					int mid=(ll+rr)>>1;
					if(y-b[mid]>tm || gett2(mid,l)+a[n]-a[l]>x)ll=mid+1;
					else rr=mid;
//					cout<<"||"<<mid<<' '<<l<<' '<<y-b[mid]<<' '<<gett(mid,l)+a[mid-1]<<endl;
				}
//				cout<<zf<<' '<<ll<<endl;
				ans+=l+1-ll;
				x+=a[l]-a[ll-1];
				tm-=y-b[ll-1],y=b[ll-1];
				if(las[zf]!=ans)las[zf]=ans;
				else break;
				zf=1;
				l=ll-1;
				if(l<1)break;
			}
//			cout<<'|'<<l<<' '<<r<<' '<<x<<' '<<tm<<endl;
		}
		write(x),putchar(' ');
	}
	putchar('\n');
}
}
