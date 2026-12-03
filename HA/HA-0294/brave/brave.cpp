#include<bits/stdc++.h>
using namespace std;

const int N=6e5+10;

int c,t;
int n,q;
long long a[N],x[N],pre[N],sum[N];

signed main(){
#ifndef ONLINE_JUDGE
	freopen("in.txt","r",stdin);
#endif
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(15<=t&&t<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i],sum[i]=pre[i];
			sum[n+1]=sum[n];
			for(int i=1;i<=n;i++) pre[i]=a[i]-sum[i-1];
			for(int i=1;i<=n;i++) cin>>x[i];
			long long b,y,r; 
			while(q--){
				cin>>b>>y>>r;
				long long pos=upper_bound(x+1,x+n+1,y+r)-x-1;
				long long it=upper_bound(pre+1,pre+n+1,b)-pre-1;
				cout<<b+sum[min(it,pos)]<<" ";
			}
			cout<<endl;
		}
	}else{
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			long long b,y,r; 
			while(q--){
				cin>>b>>y>>r;
				int it=lower_bound(x+1,x+n+1,y)-x;
				int i=it-1,j=it;
				long long pos=x[j];
				r-=x[j]-y;
				while(r>=0){
					int oi=i,oj=j;
					while(r>=0&&a[j]<=b&&j<n+1){
						r-=abs(pos-x[j+1]);
						pos=x[j+1];
						b+=a[j];
						j++;
					}
					if(j>=n+1) break;
					while(r>=0&&a[i]<=b&&i>0){
						r-=abs(pos-x[i-1]);
						pos=x[i-1];
						b+=a[i];
						i--;
					}
	//				cout<<"r:"<<r<<" j:"<<j<<" i:"<<i<<endl;
					if(i<=0) break;
					if(oi==i&&oj==j) break;
				}
				cout<<b<<" ";
			} 
			cout<<endl;
		}
	}
	
	
	return 0;
} 
