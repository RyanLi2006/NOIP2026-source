#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500001],x[500001],s[500001],f1[500001][21],f2[500001][21];
int query1(int l,int r){
	int k=__lg(r-l+1);
	return max(f1[l][k],f1[r-(1<<k)+1][k]);
}
int query2(int l,int r){
	int k=__lg(r-l+1);
	return max(f2[l][k],f2[r-(1<<k)+1][k]);
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		f1[i][0]=a[i]-s[i-1];
	}
	for(int i=1;i<=n;i++)f2[i][0]=a[i]-s[n]+s[i];
	for(int j=1;j<=20;j++){
		for(int i=1;i<=n;i++){
			f1[i][j]=max(f1[i][j-1],f1[i+(1<<j-1)][j-1]);
			f2[i][j]=max(f2[i][j-1],f2[i+(1<<j-1)][j-1]);
		}
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,z;
		cin>>b>>y>>z;
		if(y>x[n]){
			cout<<b;
			if(q)cout<<" ";
			continue;
		}
		if(y<x[1]){
			int l=1,r=n;
			while(l<=r){
				int m=(l+r)/2;
				if(query1(1,m)>b)r=m-1;
				else l=m+1;
			}
			int p=upper_bound(x+1,x+r+1,y+z)-x-1;
			cout<<b+s[p];
			if(q)cout<<" ";
			continue;
		}
		int k=lower_bound(x+1,x+n+1,y)-x,ld=s[n]-s[k-1],rd=s[k-1],L=k-1,R=k,l,r;
		z+=y-x[k-1];
		if(z<x[k]-y){
			cout<<b;
			if(q)cout<<" ";
			continue;
		}
		while(z>=0&&(query1(R,R)<=b-rd||query2(L,L)<=b-ld)){
			//往右 
			l=R,r=n;
			while(l<=r){
				int m=(l+r)/2;
				if(query1(R,m)>b-ld)r=m-1;
				else l=m+1;
			}//r是可行解
			if(z<x[r==n?r:r+1]-x[L]){
				int p=upper_bound(x+R,x+r+1,x[L]+z)-x-1;
				b+=s[p]-s[R-1];
				break;
			}
			b+=s[r]-s[R-1];
			if(r==n)break;
			z-=x[r+1]-x[L];
			R=r+1;
			//往左 
			l=1,r=L;
			while(l<=r){
				int m=(l+r)/2;
				if(query2(m,L)>b-rd)l=m+1;
				else r=m-1;
			}//l是可行解 
			if(z<x[R]-x[l==1?l:l-1]){
				int p=lower_bound(x+l,x+L+1,x[R]-z)-x;
				b+=s[L]-s[p-1];
				break;
			}
			b+=s[L]-s[l-1];
			if(l==1)break;
			z-=x[R]-x[l-1];
			L=l+1;
		}
		cout<<b;
		if(q)cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
 	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)solve(); 
}
