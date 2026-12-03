#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std; 
const int N=5e5+5,inf=1e18,mod=1e9+7;


int c,n,q;
int a[N],x[N],s[N],w[N];
int bb[N],mx[N];
/*
拼包能拼到卡线1=吗？求求你了
[140,168] 
*/
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i]; 
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	if(1<=c&&c<=9){
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			int L=upper_bound(x+1,x+n+1,y)-x,R=L,p=1,tm=x[L]-y;
			if(a[L-1]>b&&b<a[R]){
				cout<<b<<" ";
				continue;
			}
			if(a[R]>b)R--,L--,p=0;
			while(1){
				if(p){
					for(int j=R;j<=n;j++){
						if(tm>r)break;
						if(b+a[j]<a[j+1]){R--;p=0;break;}
						R++;b+=a[j];tm+=x[R]-x[j];
					}
					if(R>n)break;
				}else{
					for(int j=L;j>=1;j--){
						if(tm>r)break;
						if(b+a[j]<a[j-1]){L++;p=1;break;}
						L--,b+=a[j],tm+=x[j]-x[L];
					}
					if(L<1)break;
				}
				if(tm>r)break;
			}
			cout<<b<<" ";
		} 
		cout<<"\n";return;
	}
	if(10<=c&&c<=12){
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			int L=upper_bound(x+1,x+n+1,y)-x,R=L,p=1,tm=x[L]-y;
			if(a[L-1]>b&&b<a[R]){
				cout<<b<<" ";
				continue;
			}
			if(a[R]>b)R--,L--,p=0;
			while(1){
				if(p){
					for(int j=R;j<=n;j++){
						if(tm>r)break;
						if(b>=30){
							int ll=j,rr=n,dt=r-tm;
							while(ll<rr){
								int mid=ll+rr+1>>1;
								if(x[mid]-x[j]<=dt)ll=mid;
								else rr=mid-1;
							}
							b+=s[ll]-s[j-1];
							R=n+1;break;
						}
						if(b+a[j]<a[j+1]){R--;p=0;break;}
						R++;b+=a[j];tm+=x[R]-x[j];
					}
					if(R>n)break;
				}else{
					for(int j=L;j>=1;j--){
						if(tm>r)break;
						if(b>=30){
							int ll=1,rr=j,dt=r-tm;
							while(ll<rr){
								int mid=ll+rr>>1;
								if(x[j]-x[mid-1]<=dt)rr=mid;
								else ll=mid+1;
							}
							b+=s[j]-s[ll-1];
							L=0;break;
						}
						if(b+a[j]<a[j-1]){L++;p=1;break;}
						L--,b+=a[j],tm+=x[j]-x[L];
					}
					if(L<1)break;
				}
				if(tm>r)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		return; 
	}
	if(15<=c&&c<=17){
		a[n+1]=inf;mx[0]=a[1]-s[0];
		for(int i=1;i<=n;i++){
			mx[i]=max(mx[i-1],a[i+1]-s[i]);
		}
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			int ll=0,rr=n;
			while(ll<rr){
				int mid=ll+rr+1>>1;
				if(x[mid]-y<=r)ll=mid;
				else rr=mid-1;
			}
			if(ll==0){
				cout<<b<<" ";
				continue;
			}
			rr=ll,ll=0;
			while(ll<rr){
				int mid=ll+rr>>1;
				if(b<mx[mid])rr=mid;
				else ll=mid+1;
			}
			cout<<b+s[ll]<<" ";
		}
		cout<<"\n";
		return;
	}
}

signed main(){
	int T;
	cin.tie(0)->sync_with_stdio(false);	
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)sol();
}
/*
big#Surprise@26
*/
