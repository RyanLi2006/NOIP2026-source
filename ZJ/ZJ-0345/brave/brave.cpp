#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,t,n,q,a[5145141],x[5145141],b,y,r,nxt,pre,w,cl,cr,suma[5145141],cf[5145141];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
//	if(c>=15&&<=17){
//		while(t--){
//		cin>>n>>q;
//		sum[0]=0;
//		cf[0]=0;
//		for(int i=1;i<=n;i++)cin>>a[i],suma[i]=suma[i-1]+a[i];
//		for(int i=1;i<=n;i++)cin>>x[i];
//		for(int i=1;i<=n;i++)cf[i]=a[i]-sum[i-1];
//		while(q--){
//			cin>>b>>y>>r;
//		}
//	}
//		return 0;
//	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			w=1;
			nxt=upper_bound(x+1,x+n+1,y)-x;
			pre=nxt-1;
//			cout<<x[pre]<<" ";
			cl=0,cr=0;
			if(nxt>n){
				r=0;
			}
			
			while(r>0){
				if(cl>=2&&cr>=2)r=-1;
				if(w){
					while(b>=a[nxt]){
						cl=0;
						r-=abs(x[nxt]-y);
						y=x[nxt];
						if(r<0)break;
						b+=a[nxt];
						nxt++;
						if(nxt>n){
							r=-1;
							break;
						}
					}
//					if(nxt>n){
//						r=-1;
//						break;
//					}
					r-=abs(x[nxt]-y);
					y=x[nxt];
					w=0;
					cl++;
				}else{
					while(b>=a[pre]){
						cr=0;
						r-=abs(x[pre]-y);
						y=x[pre];
						if(r<0)break;
						b+=a[pre];
						pre--;
						if(pre<=0){
							r=-1;
							break;
						}
					}
//					if(pre<=0){
//						r=-1;
//						break;
//					}
					r-=abs(x[pre]-y);
					y=x[pre];
					w=1;
					cr++;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}


	return 0;
}
