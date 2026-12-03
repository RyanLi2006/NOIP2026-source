#include<bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
const int maxn=5e5+5,inf=1e18;
int cid,T,n,q,a[maxn],x[maxn],s[maxn],st[maxn][22];
void init(){
	for(int i=1;i<=n;i++)st[i][0]=a[i];
	for(int i=1;i<=20;i++)for(int j=1;j+(1<<i)-1<=n;j++)st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
}
int query(int l,int r){
	int k=__lg(r-l+1);
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int bin1(int cur,int b){
	int l=cur,r=n,ans=cur-1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query(cur,mid)<=b){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ans;
}
int bin2(int cur,int b){
	int l=1,r=cur,ans=cur+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(query(mid,cur)<=b){
			ans=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
pair<int,int> jumpL(int cur,int b){
	while(cur>=1){
		int L=bin2(cur,b);
		if(L>cur)break;
		b+=s[cur]-s[L-1];
		cur=L-1;
	}
	return {cur,b};
}
pair<int,int> jumpR(int cur,int b){
	while(cur<=n){
		int R=bin1(cur,b);
		if(R<cur)break;
		b+=s[R]-s[cur-1];
		cur=R+1;
	}
	return {cur,b};
}
signed main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
	IOS
	cin>>cid>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		init();
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-inf,x[n+1]=inf;
		int b,y,r,ans;
		for(int cs=1;cs<=q;cs++){
			cin>>b>>y>>r;
			ans=b;
			int mxR=lower_bound(x+1,x+n+1,y)-x;
			int mxL=mxR-1,d=1;
//			printf("mxL:%lld mxR:%lld\n",mxL,mxR);
			while(mxL>=1||mxR<=n){
				if(d==1&&mxR>n)break;
				if(d==0&&mxL<1)break;
				if(d==1){
//					printf("query jumpR mxR:%lld b:%lld\n",mxR,b); 
					auto tt=jumpR(mxR,b);
					int mxid=upper_bound(x+1,x+n+1,y+r)-x-1;
//					printf("jumping R\nmxid:%lld tt.first:%lld tt.second:%lld\n",mxid,tt.first,tt.second);
					if(mxid<mxR)break;
					if(tt.first>mxid){
						ans=b+s[mxid]-s[mxR-1];
						break;		
					}
					mxR=tt.first,b=tt.second,r-=x[tt.first]-y;
					y=x[tt.first];
//					printf("curb:%lld curr:%lld cury:%lld\n",b,r,y);
				}
				else{
					auto tt=jumpL(mxL,b);
					int mxid=lower_bound(x+1,x+n+1,y-r)-x;
//					printf("jumping L\nmxid:%lld tt.first:%lld tt.second:%lld\n",mxid,tt.first,tt.second);
					if(mxid>mxL)break;
					if(tt.first<mxid){
						ans=b+s[mxL]-s[mxid-1];
						break;
					}
					mxL=tt.first,b=tt.second,r-=y-x[tt.first];
					y=x[tt.first];
//					printf("curb:%lld curr:%lld cury:%lld\n",b,r,y);
				}
				ans=max(ans,b);
				if(r<=0)break;
				if(d==1&&mxR>n)break;
				if(d==0&&mxL<1)break;
				if(a[mxL]>b&&a[mxR]>b)break;
				d^=1;
			}
			if(cs!=q)cout<<ans<<" ";
			else cout<<ans;
		}
		cout<<"\n";
	}
	return 0;
}

