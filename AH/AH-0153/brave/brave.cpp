#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,a[500009],sum[500009],k[500009],x[500009],w,f,cnt;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n;i++) sum[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r,w=-1,f=1,cnt=0;
			if(c<=9){
				for(int i=1;i<=n;i++) k[i]=a[i];
				for(int i=1;i<=n;i++)
					if(x[i]>y){w=i;break;}
				if(w==-1){cout<<b<<" ";continue;}
				while(r>=0&&0<w&&w<=n){
					r-=abs(y-x[w]),y=x[w];
					if(r<0) break;
					if(b>=k[w]){
						if(k[w]!=0) cnt=0;
						b+=k[w],k[w]=0,w+=f;
					}
					else f=-f,w+=f,cnt++;
					if(cnt==2) break;
				}
			}
			else{
				if(10<=c&&c<=12){
					for(int i=1;i<=n;i++) k[i]=a[i];
					for(int i=1;i<=n;i++)
						if(x[i]>y){w=i;break;}
					if(w==-1){cout<<b<<" ";continue;}
					while(r>=0&&0<w&&w<=n){
						if(b>=30){
							if(f==1)
								for(int i=w;i<=n;i++) b+=k[i];
							else
								for(int i=1;i<=w;i++) b+=k[i];
							break;
						}
						r-=abs(y-x[w]),y=x[w];
						if(r<0) break;
						if(b>=k[w]){
							if(k[w]!=0) cnt=0;
							b+=k[w],k[w]=0,w+=f;
						}
						else f=-f,w+=f,cnt++;
						if(cnt==2) break;
					}
				}
				if(15<=c&&c<=17){
					long long L=1,R=n,ans=0;
					while(L<=R){
						long long mid=(L+R)/2;
						if(x[mid]>=y+r) w=mid,R=mid-1;
						else L=mid+1;
					}
					if(w==-1){cout<<b<<" ";continue;}
					L=1,R=w;
					while(L<=R){
						long long mid=(L+R)/2;
						if(b+sum[mid]>=a[mid+1]) ans=mid,L=mid+1;
						else R=mid-1;
					}
					b+=sum[ans];
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
