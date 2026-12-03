#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,b,y,r,a[500005],x[500005],ss[500005],s[21][500005],lg[500005];
int qry(int l,int r){int k=lg[r-l+1];return max(s[k][l],s[k][r-(1<<k)+1]);}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t>>t;
	int TC=0;
	while(t--){
		TC++;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[0][i]=a[i],ss[i]=ss[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
		for(int i=1;i<=20;i++)for(int j=1;j+(1<<i)-1<=n;j++)s[i][j]=max(s[i-1][j],s[i-1][j+(1<<i-1)]);
		while(q--){
			cin>>b>>y>>r;
			int nl=lower_bound(x+1,x+n+1,y)-x,nr=nl-1,op=0,tt=0,cc=0;
			while(1){
				if(tt>r)break;if(cc==2)break;if(nl==1&&nr==n)break;if(nr==n&&!op)break;if(nl==1&&op)break;
				if(!op){
					int L=nr+1,R=n,res=nr;
					while(L<=R){int mid=L+R>>1;if(qry(nr+1,mid)<=b)res=mid,L=mid+1;else R=mid-1;}
					if(res==nr){cc++,op^=1,tt+=x[res+1]-y,y=x[res+1];continue;}cc=0;
					if(res==n||tt+x[res+1]-y>r){int p=upper_bound(x+1,x+n+1,r-tt+y)-x-1;if(p>=nr)b+=ss[min(p,res)]-ss[nr];break;}
					tt+=x[res+1]-y,b+=ss[res]-ss[nr],nr=res,y=x[res+1];continue;
				}
				int L=1,R=nl-1,res=nl;
				while(L<=R){int mid=L+R>>1;if(qry(mid,nl-1)<=b)res=mid,R=mid-1;else L=mid+1;}
				if(res==nl){cc++,op^=1,tt+=y-x[res-1],y=x[res-1];continue;}cc=0;
				if(res==1||tt+y-x[res-1]>r){int p=lower_bound(x+1,x+n+1,tt+y-r)-x;if(p<=nl)b+=ss[nl-1]-ss[max(p,res)-1];break;}
				tt+=y-x[res-1],b+=ss[nl-1]-ss[res-1],nl=res,y=x[res-1];continue;
			} 
			cout<<b<<" \n"[q==0];
		}
	}
}
