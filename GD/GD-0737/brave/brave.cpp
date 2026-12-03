#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define st first
#define nd second
const int MAXN=5e5+10;
int c,T;
int n,q;
pii arr[MAXN];
int sum[MAXN],sum2[MAXN],men[MAXN];
int b,y,rr;
bool check(int x){
	if(arr[x].st-y<=rr&&men[x]<=b)
		return true;
	else return false;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>T;
	if(c>=15&&c<=17){
//		cout<<"#";
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)
				cin>>arr[i].nd;
			for(int i=1;i<=n;i++)  
				cin>>arr[i].st;
//			for(int i=2;i<=n;i++){
//				sum[i]=sum[i-1]+arr[i].st;
//			}
			for(int i=1;i<=n;i++){
//				mx[i]=max(mx[i-1],arr[i].nd);
				sum2[i]=sum2[i-1]+arr[i].nd;
			}
			for(int i=1;i<=n;i++){
				men[i]=max(men[i-1],arr[i].nd-sum[i-1]);
			}
			while(q--){
				cin>>b>>y>>rr;
				int l=1,r=n,mid,ans=0;
				while(l<=r){
					mid=(l+r)>>1;
//					cout<<mid<<"\n";
					if(check(mid)){
						l=mid+1;
						ans=mid;
					}
					else r=mid-1;
				}
//				cout<<ans<<" ";
				cout<<sum2[ans]+b<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
//	if(c>=18&&c<=19){
//	while(T--){
//		cin>>n>>q;
//		for(int i=1;i<=n;i++)
//			cin>>arr[i].nd;
//		for(int i=1;i<=n;i++)
//			cin>>arr[i].st;
//		while(q--){
//			cin>>b>>y>>rr;
//			int p=n+1;
//			for(int i=1;i<=n;i++)
//				if(arr[i].st>y){
//					p=i;
//					break;
//				}
//			int l=p-1,r=p,flag=1;
//			int tim=0;
//			int cnt=0;
//			while(cnt<n){
////				cout<<"#";
//				if(flag==1){
//					if(r>n)break;
//					tim+=arr[r].st-y;
//					y=arr[r].st;
//					if(tim>rr){
//						break;
//					}
//					if(b>=arr[r].nd){
//						b+=arr[r].nd;
//						r++;
//						cnt++;
//					}
//					else{
//						flag=0;
//					}
//				}
//				else{
//					if(l==0)
//						break;
//					tim+=y-arr[l].st;
//					y=arr[l].st;
//					if(tim>rr){
//						break;
//					}
//					if(b>=arr[l].nd){
//						b+=arr[l].nd;
//						l--;
//						cnt++;
//					}
//					else{
//						flag=1;
//					}
//				}
//			}
//			cout<<b<<" ";
//		}
//		cout<<"\n";
//	}
//	}
	
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>arr[i].nd;
		for(int i=1;i<=n;i++)  
			cin>>arr[i].st;
		while(q--){
			cin>>b>>y>>rr;
			int p=n+1;
			for(int i=1;i<=n;i++)
				if(arr[i].st>y){
					p=i;
					break;
				}
			int l=p-1,r=p,flag=1;
			int tim=0;
			int cnt=0;
			while(cnt<n){
//				cout<<"#";
				if(flag==1){
					if(r>n)break;
					tim+=arr[r].st-y;
					y=arr[r].st;
					if(tim>rr){
						break;
					}
					if(b>=arr[r].nd){
						b+=arr[r].nd;
						r++;
						cnt++;
					}
					else{
						flag=0;
					}
				}
				else{
					if(l==0)
						break;
					tim+=y-arr[l].st;
					y=arr[l].st;
					if(tim>rr){
						break;
					}
					if(b>=arr[l].nd){
						b+=arr[l].nd;
						l--;
						cnt++;
					}
					else{
						flag=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
