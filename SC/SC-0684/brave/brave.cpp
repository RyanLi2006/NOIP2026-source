#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y;
unsigned long long r;
long long rf(long long sz){
	long long l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)/2;
		if(sz>x[mid]){
			l=mid+1;
		}
		else {
			r=mid-1;ans=mid;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c>>t;
	while(t--){
		cin >>n>>q;
		for(int i=1;i<=n;i++)
			cin >>a[i];
		for(int i=1;i<=n;i++)
			cin >>x[i];
		while(q--){
			cin >>b>>y>>r;
			long long ry=rf(y),ly=ry-1,xy=y,count=0;
			unsigned long long cnt=0;
			bool flag=1;
			while(1){
				bool flagchange=0;
				if(flag){
					if(ry>n) break;
					if(cnt+x[ry]-xy>r) break;
					cnt+=x[ry]-xy;
					xy=x[ry];
					if(a[ry]<=b){
						b+=a[ry];
						ry++;
						flagchange=1;
					}
					else flag=0;
				}
				else{
					if(ly<1) break;
					if(cnt+xy-x[ly]>r) break;
					cnt+=xy-x[ly];
					xy=x[ly];
					if(a[ly]<=b ){
						b+=a[ly];
						ly--;
						flagchange=1;
					}
					else flag=1;
				}
				if(flagchange==1) count=0;
				else{
					count++;
					if(count>10) break;
				}
			}
			cout <<b<<" ";
		}
		cout <<endl;
	}
	return 0;
}
