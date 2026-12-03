#include<bits/stdc++.h>
using namespace std;

long long n,q;
long long b,y,r;
struct Node{
	long long a,x;
}a[500005];
long long x[500005],a1[500005];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].a;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)x[i]=a[i].x;
		
		
		
		while(q--){
			cin>>b>>y>>r;
			long long right=upper_bound(x+1,x+n+1,y)-x;
			for(int i=1;i<=n;i++)a1[i]=a[i].a;
			
			//cout<<right<<" ";
			
			bool f=0;
			int j=right;
			r-=(a[j].x-y);
			
			while(r>=0&&j>0&&j<=n){
				//cout<<j<<endl;
				if(!f){
					if(a[j].a<=b){
						b+=a1[j];
						a1[j]=0;
						r-=(a[j+1].x-a[j].x);
						j+=1;
					}
					else{
						
						f=1;
						r-=(a[j].x-a[j-1].x);
						j-=1;
					}
				}//To right
				else{
					if(a[j].a<=b){
						b+=a1[j];
						a1[j]=0;
						r-=(a[j].x-a[j-1].x);
						j-=1;
					}
					else{
						
						f=0;
						r-=(a[j+1].x-a[j].x);
						j+=1;
					}
				}//To left
				
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
