#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,q,n,a[500005],id[500005],b[500005],sum1[500005],sum2[500005],d[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			sum1[i]=0;
			cin>>a[i];
			d[i]=a[i];
			sum1[i]=sum1[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>id[i];
			if(i>1){
				b[i]=sum2[i]=0;
				b[i]=id[i]-id[i-1];	
				sum2[i]=sum2[i-1]+b[i];
			}
		}
		while(q--){
			int k,x,t,tmp=0,ddm=0;
			cin>>k>>x>>t;
			for(int i=1;i<=n;i++){
				a[i]=d[i];
			}
			if(x>id[n]){
				b[n+1]=x-id[n];
			}
			if(x<id[1]){
				b[1]=id[1]-x;
			}
			while(t>=0&&tmp<=n&&ddm<=n){
				int s=x,e=x,l;
				ddm++;
				for(int i=s;i<=n&&a[i]<=k&&t-b[i]>=0;i++){
					e=i;
					k+=a[i];
					a[i]=0;
					t-=b[i];
					tmp++;
				}
				if(t-sum2[e]+sum2[s]<=0||a[e]>k||e>=n){
					cout<<k<<" ";
					break;
				}
				for(int i=s;i>=1&&a[i]<=k&&t-b[i+1]>=0;i--){
					s=i;
					k+=a[i];
					a[i]=0;
					t-=b[i+1];
					tmp++;
				}
				if(t-sum2[e]+sum2[s]<=0||a[s]>k||s<=1){
					cout<<k<<" ";
					break;
				}	
			}
			if(ddm>=n||tmp>n){
				cout<<k<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
/*
1 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
