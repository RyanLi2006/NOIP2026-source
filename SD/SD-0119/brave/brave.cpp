#include<bits/stdc++.h>
using namespace std;
#define f(i,a,b) for(int i=a;i<=b;i++)
#define int long long
const int maxn=1e6+7;
int c,t;
int n,q;
int a[maxn],x[maxn],vis[maxn];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		f(i,1,n){
			cin>>a[i];
		}
		f(i,1,n){
			cin>>x[i];
			vis[x[i]]=i;
		}
		f(i,1,q){
			int b,y,r;
			cin>>b>>y>>r;
			int l=1,R=n,mid,no;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			while(l<=R){
				mid=(l+R)/2;
				if(x[mid]>=y){
					R=mid-1;
					no=mid;
				}
				else{
					l=mid+1;	
				}
			//	cout<<mid<<" ";
			}
		//	cout<<no<<endl;
			int fang=1,s=0;
			while(r){
				if(s==2){
					break;
				}
				
				if(r-abs(x[no]-y)>=0){
			//		cout<<x[no];
				//	cout<<r<<" "<<b<<endl;	
					r-=abs(x[no]-y);
					y=x[no];
					if(b>=a[no]){
						b+=a[no];
						s=0;
					}
					else{
						fang*=-1;	
						s++;
					}
					no=no+fang;
				}
				else{
					break;
				}
				if(fang==-1&&no==0){
					break;
				}
				if(fang==1&&no==n+1){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

