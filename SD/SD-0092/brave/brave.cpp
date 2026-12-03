#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],s[N],x[N],sl[20][N],sr[20][N];
inline int getl(int l,int r){
	int t=__lg(r-l+1);
	return max(sl[t][l],sl[t][r-(1<<t)+1]);
}
inline int getr(int l,int r){
	int t=__lg(r-l+1);
	return max(sr[t][l],sr[t][r-(1<<t)+1]);
}
inline bool chkl(int b,int y,int m,int u,int l){
	if(y-x[l]>m)return 0;
	return(getl(l,u-1)<=b+s[u-1]);
}
inline bool chkr(int b,int y,int m,int u,int r){
	if(x[r]-y>m)return 0;
	return(getr(u+1,r)<=b-s[u]);
}
signed main(){
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    	for(int i=1;i<=n;i++)sl[0][i]=a[i]+s[i],sr[0][i]=a[i]-s[i-1];
    	for(int j=1;j<20;j++)
			for(int i=1;i+(1<<j)-1<=n;i++){
				sl[j][i]=max(sl[j-1][i],sl[j-1][i+(1<<(j-1))]);
				sr[j][i]=max(sr[j-1][i],sr[j-1][i+(1<<(j-1))]);
			}
    	for(int i=1;i<=n;i++)cin>>x[i];
    	x[0]=-1e10,x[n+1]=1e10;
    	while(q--){
    		int b,y,m,l,r,nw=1,fail=0;
    		cin>>b>>y>>m;
    		if(y<x[1])l=1,r=0;
    		l=upper_bound(x+1,x+1+n,y)-x,r=l-1;
    		while(1){
    			if(!nw){
    				if(l==1)break;
    				if(chkl(b,y,m,l,l-1)){
	    				int L=1,R=l-1;
	    				while(L<R){
	    					int mid=(L+R)>>1;
	    					if(chkl(b,y,m,l,mid))R=mid;
	    					else L=mid+1;
						}
						b+=s[l-1]-s[L-1],m-=y-x[L-1],y=x[L-1],l=L,fail=0;
					}
					else fail++,m-=x[l]-x[l-1],y=x[l-1];
					if(l==1)break;
				}
				else{
					if(r==n)break;
    				if(chkr(b,y,m,r,r+1)){
	    				int L=r+1,R=n;
	    				while(L<R){
	    					int mid=(L+R+1)>>1;
	    					if(chkr(b,y,m,r,mid))L=mid;
	    					else R=mid-1;
						}
						b+=s[L]-s[r],m-=x[L+1]-y,y=x[L+1],r=L,fail=0;
					}
					else fail++,m-=x[r+1]-y,y=x[r+1];
					if(r==n)break;
				}
				nw^=1;
				if((m<=0)||(fail==2))break;
			}
			cout<<b<<" "; 
		}
		cout<<"\n";
	}
    return 0;
}
