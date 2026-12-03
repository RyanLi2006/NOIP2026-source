#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int c,T;
int n,q;
int x[N];
ll a[N];
ll sum[N];
ll sum2[N];
ll find_s[N],find_s2[N];
bool flag[5];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			find_s[i]=sum[i]-2*sum[i-1];
		}
		for(int i=n;i>=1;i--){
			sum2[i]=sum2[i+1]+a[i];
			find_s2[i]=sum2[i]-2*sum2[i+1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=x[n]+1,x[0]=x[1]-1;
		for(int i=1;i<=q;i++){
			flag[0]=flag[1]=0;
			ll b;
			ll r;
			int y;
			cin>>b>>y>>r;
			int index1=lower_bound(x+1,x+n+1,y)-x;
			int index2=index1-1;
			int state=1;
			while(r){
				if(flag[0]&&flag[1])break;
				if(state){
					if(index1>n)break;
					if(!flag[0]&&!flag[1]){
						int k=n+1;
						for(int j=index1;j<=n;j++){
							if(b-sum[index1-1]<find_s[j]){
								k=j;
								break;
							}
						}
						if(x[k]-y>r){
							int k2=upper_bound(x+1,x+n+1,y+r)-x-1;
							if(index1>k2)break;
							b+=sum[k2]-sum[index1-1];
							r=0;
						}else{
							r-=(x[k]-y);
							b+=sum[k-1]-sum[index1-1];
							if(k==n+1)break;
							flag[1]=1;
							state=0;
							index1=k;
						}
					}else{
						int k=n+1;
						for(int j=index1;j<=n;j++){
							if(b-sum[index1-1]<find_s[j]){
								k=j;
								break;
							}
						}
						if(x[k]-x[index2]>r){
							r=0;
							int k2=upper_bound(x+1,x+n+1,x[index2]+r)-x-1;
							if(index1>k2)break;
							b+=sum[k2]-sum[index1-1];
						}else{
							r-=(x[k]-x[index2]);
							b+=sum[k-1]-sum[index1-1];
							if(k>index1)flag[0]=0;
							if(k==n+1)break;
							flag[1]=1;
							state=0;
							index1=k;
						}
					}
				}else{
					if(index2<1)break;
					int k=0;
					for(int j=index2;j>=1;j--){
						if(b-sum2[index2+1]<find_s2[j]){
							k=j;
							break;
						}
					}
					if(x[index1]-x[k]>r){
						int k2=lower_bound(x+1,x+n+1,x[index1]-r)-x;
						if(index2<k2)break;
						b+=sum2[k2]-sum2[index2+1];
						r=0;
					}else{
						r-=(x[index1]-x[k]);
						b+=sum2[k+1]-sum2[index2+1];
						if(k<index2)flag[1]=0;
						if(k==0)break;
						flag[0]=1;
						state=1;
						index2=k;
					}
				}
			}
			cout<<b<<' ';
		}
		for(int i=1;i<=n;i++){
			sum[i]=sum2[i]=find_s[i]=find_s2[i]=a[i]=x[i]=0;
		}
		cout<<'\n';
	}
}
