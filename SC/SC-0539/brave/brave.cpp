#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int C,T,a[500005],x[500005],sum[500005];
int need[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		if(C<=9){
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int r=(upper_bound(x+1,x+n+1,y)-x);
				int l=r-1,turn=1,tme=0,f=0;
				while(t>0){
//					cout<<turn<<" "<<l<<" "<<r<<endl;
					if(turn){
						if(r==n+1)break;
						if(llabs(y-x[r])<=t){
							t-=llabs(y-x[r]);
							y=x[r];
						}else{
							break;
						}
						if(b>=a[r]){
							b+=a[r];
							r++;
							tme++;
							f=0;
						}else{
							if(f)break;
							tme=0;
							turn=0;
							f=1;
						}
					}else{
						if(l==0)break;
						if(llabs(y-x[l])<=t){
							t-=llabs(y-x[l]);
							y=x[l];
						}else{
							break;
						}
						if(b>=a[l]){
							b+=a[l];
							l--;
							tme++;
							f=0;
						}else{
							if(f)break;
							tme=0;
							turn=1;
							f=1;
						}
					}
				}cout<<b<<" ";
			}
		}
		else if(C<=12){
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int r=(upper_bound(x+1,x+n+1,y)-x);
				int l=r-1,turn=1,tme=0,f=0;
				while(t>0){
//					cout<<turn<<" "<<l<<" "<<r<<endl;
					if(b>=30){
						int z;
						if(turn){
							z=y+t;
							int rr=upper_bound(x+1,x+n+1,z)-x;
							b+=sum[rr-1]-sum[r-1];
						}else{
							z=y-t;
							int ll=lower_bound(x+1,x+n+1,z)-x;
							b+=sum[l]-sum[ll-1];
						}
						break;
					}
					if(turn){
						if(r==n+1)break;
						if(llabs(y-x[r])<=t){
							t-=llabs(y-x[r]);
							y=x[r];
						}else{
							break;
						}
						if(b>=a[r]){
							b+=a[r];
							r++;
							tme++;
							f=0;
						}else{
							if(f)break;
							tme=0;
							turn=0;
							f=1;
						}
					}else{
						if(l==0)break;
						if(llabs(y-x[l])<=t){
							t-=llabs(y-x[l]);
							y=x[l];
						}else{
							break;
						}
						if(b>=a[l]){
							b+=a[l];
							l--;
							tme++;
							f=0;
						}else{
							if(f)break;
							tme=0;
							turn=1;
							f=1;
						}
					}
				}cout<<b<<" ";
			}
		}
		else 
			if((15<=C && C<=17)){
			for(int i=1;i<=n;i++){
				need[i]=max(need[i-1],a[i]-sum[i-1]);
			}
			while(q--){
				int b,y,t;
				cin>>b>>y>>t;
				int ttm=upper_bound(x+1,x+n+1,y+t)-x-1;
				int ned=upper_bound(need+1,need+n+1,b)-need-1;
				int idx=min(ttm,ned);
				cout<<b+sum[idx]<<" ";
			}
		}
		
		cout<<endl;
	}
	return 0;
}
/*
60pts

N<=10000 && B && C
*/