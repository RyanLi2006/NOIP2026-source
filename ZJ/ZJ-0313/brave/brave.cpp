#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10,M=5e4+10;
int c,T,n,sum,q,a[N],x[N],f[N],su[N];
int S(int x,int y){
	return su[y]-su[x-1];
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c>=10&&c<=12){
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],su[i]=su[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int l=1,r=n,bao=0,fa=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<y)bao=mid,l=mid+1;
				else r=mid-1;
			}
			l=bao+1,r=bao,fa=1,sum=0;
			while(t>=0&&sum<=100){
				if(fa==1&&r==n)break;
				if(fa==-1&&l==1)break;
				if(fa==1){
					if(r==n)break;
					t-=(x[r+1]-y),y=x[r+1];sum++;
					if(t<0)break;
					if(a[r+1]<=b)b+=a[r+1],r++,fa=1;
					else{
						fa=-1,f[r+1]++;
						if(f[r+1]==2)break;
					}
				}
				else{
					if(l==1)break;
					t-=(y-x[l-1]),y=x[l-1];sum++;
					if(t<0)break;					
					if(a[l-1]<=b)b+=a[l-1],l--,fa=-1;
					else{
						fa=1,f[l-1]++;
						if(f[l-1]==2)break;
					}
				}
			}
			
			if(fa==1&&b>=30){
				int tt=r+1,ww=n;bao=r;
				while(tt<=ww){
					int mid=(tt+ww)/2;
					if(x[mid]-y<=t)bao=mid,tt=mid+1;
					else ww=mid-1;
				}
				b+=su[bao]-su[r];
			}
			if(fa==-1&&b>=30){
				int tt=1,ww=l-1;bao=l;
				while(tt<=ww){
					int mid=(tt+ww)/2;
					if(y-x[mid]<=t)bao=mid,ww=mid-1;
					else tt=mid+1;
				}
				b+=S(bao,l-1);
			}
			cout<<b;
			if(q==0)cout<<"\n";
			else cout<<" ";				
			
			for(int i=l-1;i<=r+1;i++)f[i]=0;
		}
	}
	return 0;
	}
	if(c>=15&&c<=17){
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],su[i]=su[i-1]+a[i],f[i]=max(f[i-1],a[i]-su[i-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int l=1,r=n,bao=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(f[mid]<=b&&x[mid]-y<=t)bao=mid,l=mid+1;
				else r=mid-1;
			}
			cout<<b+su[bao];
			if(q==0)cout<<"\n";
			else cout<<" ";
		}
	}
	return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int l=1,r=n,bao=0,fa=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<y)bao=mid,l=mid+1;
				else r=mid-1;
			}
			l=bao+1,r=bao,fa=1;
			while(t>=0){
				if(fa==1&&r==n)break;
				if(fa==-1&&l==1)break;
				if(fa==1){
					if(r==n)break;
					t-=(x[r+1]-y),y=x[r+1];
					if(t<0)break;
					if(a[r+1]<=b)b+=a[r+1],r++,fa=1;
					else{
						fa=-1,f[r+1]++;
						if(f[r+1]==2)break;
					}
				}
				else{
					if(l==1)break;
					t-=(y-x[l-1]),y=x[l-1];
					if(t<0)break;					
					if(a[l-1]<=b)b+=a[l-1],l--,fa=-1;
					else{
						fa=1,f[l-1]++;
						if(f[l-1]==2)break;
					}
				}
			}
			
			cout<<b;
			if(q==0)cout<<"\n";
			else cout<<" ";				
			
			for(int i=l-1;i<=r+1;i++)f[i]=0;
		}
	}
}