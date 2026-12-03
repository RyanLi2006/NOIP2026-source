#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+3;
int c,T,n,q,a[N],b[N],y,L,R,f[20][N];
ll x,z,s[N];
inline int ask(int x,int y){
	if(x>y)return 0;
	int l=__lg(y-x+1);
	return max(f[l][x],f[l][y-(1<<l)+1]);
}
void chkr(){
	int l=R+1,r=n+1;
	while(l<r){
		int md=(l+r)/2;
		if(ask(R+1,md)<=x&&b[md]-b[R+1]<=z)l=md+1;
		else r=md;
	}
	x+=s[l-1]-s[R],z-=b[l]-b[R+1],R=l-1;
	if(l<=n&&a[l]<=x&&z>=0)chkr();
}
void chkl(){
	int l=0,r=L-1;
	while(l<r){
		int md=(l+r+1)/2;
		if(ask(md,L-1)<=x&&b[L-1]-b[md]<=z)r=md-1;
		else l=md;
	}
	x+=s[L-1]-s[l],z-=b[L-1]-b[l],L=l+1;
	if(l>0&&a[l]<=x&&z>=0)chkl();
}
ll rd(){
	char c;
	bool f=0;
	while(!isdigit(c=getchar_unlocked()))f=c=='-';
	ll x=c-'0';
	while(isdigit(c=getchar_unlocked()))x=x*10+c-'0';
	return f?-x:x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=rd(),T=rd();
	while(T--){
		n=rd(),q=rd();
		for(int i=1;i<=n;i++)a[i]=rd(),s[i]=s[i-1]+a[i],f[0][i]=a[i];
		for(int j=1;j<20;j++)for(int i=1;i+(1<<j)-1<=n;i++)f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
		for(int i=1;i<=n;i++)b[i]=rd();
		while(q--){
			x=rd(),y=rd(),z=rd();
			L=lower_bound(b+1,b+n+1,y)-b,R=L-1,z-=b[L]-y;
			while(z>=0){
				chkr();
				z-=b[R+1]-b[L-1];
				if(R==n||z<0)break;
				chkl();
				if(L==1||a[R+1]>x)break;
				z-=b[R+1]-b[L-1];
			}
			cout<<x;
			if(q)cout<<' ';
		}
		cout<<'\n';
	}
}
