#include<bits/stdc++.h>
using namespace std;
int a[500005];
long long x[500005];
const int INF=1e9;
int lb(long long y,int l,int r){
	if(y<x[l]) return 0;
	int ans;  
	while(l<=r){
		int mid= (l+r) / 2;
		if(x[mid] > y){
			r=mid-1;	
		}else {
			l=mid+1;
			ans=mid;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int num=0;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			
			int le = lb(y,1,n);
			int ri = le+1;
			//cout<<le<<" "<<ri<<endl;
			int flag=1;
			while(r>=0 || flag==1 && ri <=n || flag==0 &&le>0){
				if(flag){
					long long time= x[ri]-y;
					if(r >= time && ri <= n){
						r -= time;
						if(b >= a[ri]){
							b += a[ri];
							y=x[ri];
							ri++;
						}else{
							flag^=1;
						}
					}else break;
				}else{
					long long time= y-x[le];
					if(r-time >= 0 && le > 0){
						r-=time;
						if(b >= a[le]){
							b += a[le];
							y=x[le];
							le--;
						}else{
							flag^=1;
						}
					}else break;
				}
				if(a[ri] > b && a[le] > b) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	
	
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
