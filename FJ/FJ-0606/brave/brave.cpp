#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[1000005],x[1000005],b[100005],y[1000005],r[1000005],pre[100005],net[100005];
int f(int h){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]<=h) l=mid+1;
		else r=mid;
	}
	return l;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		for(int i=1;i<=n;i++)
		cin>>x[i];
		for(int i=1;i<=q;i++)
		cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;i++){
			if(c<=9){
				long long s=f(y[i]),to=1,bb=b[i],sum=0;
				int aa=s-1,c=s;
				r[i]-=x[s]-y[i];
				if(r[i]<0){
				    cout<<b[i]<<" ";
				    continue;
				}
				while(r[i]>=0){
					if(sum>n+10) break;
					sum++;
					if(s==n+1||s==0) break;
					if(bb>=a[s]){
					    bb+=a[s];
					    if(to==1)
					    c=s+1;
					    else aa=s-1;
				    }
					else
					to^=1;
					if(to==1){
						if(x[c]-x[s]>r[i])
						break;
						else{
						    r[i]-=x[c]-x[s];
						    if(c==n+1) break;
						    s=c;
					    }
					}
					else{
						if(x[s]-x[aa]>r[i])
						break;
						else{
							r[i]-=x[s]-x[aa];
							if(aa==0) break;
						    s=aa;
						}
					}
				}
				cout<<bb<<" "; 
			}
		}
		cout<<endl;
	}
}
