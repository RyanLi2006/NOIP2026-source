#include<bits/stdc++.h>
using namespace std;

//#define int long long
const int N=1e6+5;

int n,q;

struct boss{
	int a,x;
}a[N];
long long sum[N],f[N];

bool cmp(boss x,boss y){
	return x.x<y.x;
}

signed main(){
	
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,T;
	
	cin>>c>>T;
	
	while(T--){
		
		cin>>n>>q;
		sum[0]=0;
		for(int i=1;i<=n;i++){
			a[i].a=a[i].x=0;
			sum[i]=0;
			f[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		
		sort(a+1,a+n+1,cmp);
		
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i].a;
			}
			for(int i=1;i<=n;i++){
				f[i]=max(f[i-1],a[i].a-sum[i-1]);
			}
			
			for(int i=1;i<=q;i++){
			
				long long b,y;
				long long t;
				cin>>b>>y>>t;
			
				int l=1,r=n;
			
				while(l<=r){
				
					int mid=(l+r)>>1;
					
					if(b>=f[mid]&&t>=a[mid].x-y)
						l=mid+1;
					else 
						r=mid-1;
				}
				l--;
				if(q!=i)
				cout<<sum[l]+b<<" ";
				else
				cout<<sum[l]+b;
			}
			cout<<"\n";
		}
		else{
			
			for(int i=1;i<=q;i++){
				
				long long b,y;
				long long t;
				cin>>b>>y>>t;
				
				int l=1,r=n;
				
				while(l<=r){
					
					int mid=(l+r)>>1;
					
					if(a[mid].x<y)
						l=mid+1;
					else 
						r=mid-1;
				}
				int now=l-1;
				
				l=now+1,r=now;
				while(t>0){
					int f=0;
					while(r<n&&t>=0){
						if(b>=a[r+1].a&&t>=a[r+1].x-y){
							r++;
							b+=a[r].a;
							t-=a[r].x-y;
							y=a[r].x;
							f=1;
						}
						else{
							t-=a[r+1].x-y;
							y=a[r+1].x;
							break;
						}
					}
					if(r==n||t<=0){
						break;
					}
					while(l>1&&t>0){
						if(b>=a[l-1].a&&t>=y-a[l-1].x){
							l--;
							b+=a[l].a;
							t-=y-a[l].x;
							y=a[l].x;
							f=1;
						}
						else{
							t-=y-a[l-1].x;
							y=a[l-1].x;
							break;
						}
					}
					if(l==1||f==0||t<=0){
						break;
					}
				}
				
				if(i!=q)
				cout<<b<<" ";
				else
				cout<<b;
				
			}
			
			cout<<"\n";
		}
	}
}

/*

big#Surprise@26

10:10

发现我做过弱化版（没时间维度），是个青，e
考虑nq做法，很显然每次模拟即可

优化如何做？


* 
*/
