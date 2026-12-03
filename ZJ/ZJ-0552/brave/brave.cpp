#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
struct node{
	int a,x;
}use[N];
int a[N],x[N];
bool cmp(node q,node p){
	return q.x<p.x;
}
int cshh[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>use[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>use[i].x;
		}
		sort(use+1,use+n+1,cmp);
		for(int i=1;i<=n;i++){
			a[i]=use[i].a;
			x[i]=use[i].x;
//			cout<<a[i]<<" "<<x[i]<<endl;
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int right=upper_bound(x+1,x+n+1,y)-x;
//			cout<<right<<" ";
			int left=right-1;
			int now=1;
			if(c>=15&&c<=17){
				for(int i=1;i<=n;i++){
					cshh[i]=x[i]-y;
				}
				int wei=upper_bound(cshh+1,cshh+n+1,r)-cshh-1;
				for(int i=1;i<=wei;i++){
					if(b>=a[i]){
						b+=a[i];
					}
					else break;
				}
				cout<<b<<" ";
			}
			else{
				while(r){
					if(now==1){
						if(right==n+1||(right<n+1&&abs(x[right]-y)>r)){
							break;
						}
						if(b>=a[right]){
							b+=a[right];
							r-=abs(x[right]-y);
							y=x[right];
							right++;
						}
						else{
							r-=abs(x[right]-y);
							y=x[right];
							now=0;
						}
					}
					else if(now==0){
						if(left==0||(left>0&&abs(x[left]-y)>r)){
							break;
						}
						if(b>=a[left]){
							b+=a[left];
							r-=abs(x[left]-y);
							y=x[left];
							left--;
						}
						else{
							now=1;
							r-=abs(x[left]-y);
							y=x[left];
						}
					}
				}
				cout<<b<<" ";	
			}
		}
		cout<<endl;
	}
	return 0;
}//big#Surprise@26
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
*/
