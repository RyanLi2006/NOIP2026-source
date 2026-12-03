#include<bits/stdc++.h>
using namespace std;
long long c,t,a[500005],x[500005],dis[500005];
int check(int s){
int L=1,R=500000;
	while(L<R){
	long long mid=L+R>>1;
	if(x[mid]>s){
		R=mid-1;
	}
	else{
		L=mid+1;
	}
}
if(x[L]<s){
	return L+1;
}
return L;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		memset(x,0x3f3f3f3f,sizeof(x));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			memset(dis,0,sizeof(dis));
			long long b,y,r,op=1,f=1;
			cin>>b>>y>>r;
			r-=x[check(y)]+y;
			int cnt=check(y);
			y=x[check(y)];
			while(r>=0){
				if(dis[cnt]==0){
				if(b>=a[cnt]){
					b+=a[cnt];
					dis[cnt]=1;
					f=1;
				}
				else{
					op^=1;
					f--;
				}
			}
				if(op==1){
					r=r-(x[cnt+1]-x[cnt]);
					cnt++;
				}
				else{
					r=r-(x[cnt]-x[cnt-1]);
					cnt--;
				}
				if(cnt==0||cnt==n+1||f<0){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
