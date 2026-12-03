#include<bits/stdc++.h>
using namespace std;
long long n,q;
struct node{
	long long a,x,c,ne;
}arr[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>arr[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>arr[i].x;
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				arr[i].c=arr[i-1].c+arr[i].a;
				arr[i].ne=max(arr[i-1].ne,arr[i].a-arr[i-1].c);
			}
			for(int i=1;i<=q;i++){
				long long at,y,t;
				cin>>at>>y>>t;
				if(at<arr[1].a||t+y<arr[1].x){
					cout<<at<<" ";
				}else{
					int l=1,r=n,ans=0;
					while(l<=r){
						int mid=(l+r)/2;
						if(at>=arr[mid].ne&&t+y>=arr[mid].x){
							ans=mid;
							l=mid+1;
						}else{
							r=mid-1;
						}
					}
					cout<<at+arr[ans].c<<" ";
				}
			}
		}else{
			for(int i=1;i<=q;i++){
				long long at,y,t;
				cin>>at>>y>>t;
				int l=1,r=n,now=0;
				while(l<=r){
//					cout<<1;
					int mid=(l+r)/2;
					if(arr[mid].x>y){
						r=mid-1,now=mid;
					}else {
						l=mid+1;
					}
				}
				if(y>arr[n].x){
					now=n+1;
				}
				if(y<arr[1].x){
					now=1;
				}
				int fl=1;
				l=now-1,r=now;
//				cout<<l<<" "<<r<<"\n";
				while(t>0){
					if((at<arr[l].a||l==0)&&(at<arr[r].a||r==n+1)){
						break;
					}
					if(fl==1){
						if(t>=arr[r].x-y){
							t-=arr[r].x-y;
							y=arr[r].x;
							if(arr[r].a<=at){
								at+=arr[r].a;
								r++;
								if(r>n)
									break;
							}else{
								fl=0;
							}
						}else{
							break;
						}
					}else{
						if(t>=y-arr[l].x){
							t-=y-arr[l].x;
							y=arr[l].x;
							if(at>=arr[l].a){
								at+=arr[l].a;
								l--;
								if(l==0)
									break;
							}else{
								fl=1;
							}
						}else{
							break;
						}
					}
				}
				cout<<at<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
