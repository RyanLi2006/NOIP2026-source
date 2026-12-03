#include<bits/stdc++.h>
using namespace std;
int c,t;int x,y,z,r,j;int u,n,q,a[1145140],b[1145140],l;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
long long n,m,c,x,y,s,u,a[114514];
	long long o;
	cin>>c>>n;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		s=max(x,y);
		y=min(x,y);
		x=s;
		if(x%y==0){
			cout<<x<<"\n";
		}else{
			s=x-y;
			if(y>s){
				x=(x-1)/s*s+s;
				y=(y-1)/s*s+s;
				cout<<y*x/s<<"\n";
			}else{
				u=1000000009;
				for(long long j=1;j<=y;j++){
					if(s%j==0){
						if(s/j>y){
							u=min(s/j,u);
						}else{
							break;
						}
					}
				}
				for(long long j=y;j*j<=s;j++){
					if(s%j==0){
						u=min(j,u);
					}
				}
				cout<<x+u-y<<"\n";
			}
		}
	}
}
