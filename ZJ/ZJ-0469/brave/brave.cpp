#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5;
int c,t,n,q;
ll b,y,r;
ll a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){	
		    cin>>b>>y>>r;
		    if(y>x[n]){
		    	cout<<b<<" ";
		    	continue;
			}
			int l=1,R=n,mid,op=1;
			while(l<R){
				int mid=(l+R-1)/2;
				if(x[mid]<=y) l=mid+1;
				else R=mid;
			}
			while(r>0){
				ll k=abs(x[l]-y);
				y=x[l];
				if(r<k) break;
				r-=k;
				if(op==1&&a[l]>b&&a[l-1]>b) break;
				if(op==0&&a[l]>b&&a[l+1]>b) break;
				if(1){
					if(b>=a[l]) b+=a[l];
				    else{
				    	if(op==1)   op=0;  
					   else op=1;
			    	}
				}
				if(1){
					if(op==1) l++;
			    	else l--;
				}
				if(l>n||l<1) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}