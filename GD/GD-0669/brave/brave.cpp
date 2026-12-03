#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long s,y,r;
long long ans;
//long long vis[500010];
//long long a[500010],b[500010];
struct node{
	long long a,b;
}e[500010];
bool cmp(node x,node y){
	return x.b<y.b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
//		memset(vis,0,sizeof vis);
		
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>e[i].a;
		}
		for(long long i=1;i<=n;i++){
			cin>>e[i].b;
		}
		e[0].b=-1e9-20;
		e[n+1].b=1e9+20;
		sort(e+1,e+1+n,cmp);
		for(long long o=1;o<=q;o++){
//		ans=0;
		cin>>s>>y>>r;
//		stack<long long>s1,s2;
		long long left,right;
		long long mi=0;
		long long L=0,R=n+1;
		long long mid;
		while(L<=R){
			mid=(L+R)>>1;
			if(e[mid].b<y){
				mi=mid;
				L=mid+1;
			}
			else{
				R=mid-1;
			}
		}
//		cout<<mi<<"     >";
//		for(long long i=1;i<=n;i++){
//			if(e[i].b<y){
//				mi=i;
//			}
//		}
		left=mi;
		right=mi+1;
//		cout<<left<<" "<<right<<" ";
		long long f=1;
		long long we=y;
//		long long ans;
		ans=s;
		long long t=0;
		long long tl=0,tr=0;
		while(t<=r){
//			cout<<"k";
			if(f){
//				tr++;
				if(right>n){
					break;
				}
//				long long u=right;
//				s2.pop();
				if(e[right].b-we+t>r){
					break;
				}
				t+=e[right].b-we;
				we=e[right].b;
				if(ans>=e[right].a){
					ans+=e[right].a;
//					vis[right]=1;
					right++;
//					s2.pop();
				}
				else{
//					tr=0;
					f=0;
				}
			}
			else{
//				rl++;
				if(left<1){
					break;
				}
//				long long u=left;
				if(we-e[left].b+t>r){
					break;
				}
				t+=we-e[left].b;
				we=e[left].b;
				if(ans>=e[left].a){
					ans+=e[left].a;
//					s1.top();
//					vis[left]=1;
					left--;
				}
				else{
					f=1;
//					tl=0;
				}
			}
			if(ans<e[left].a&&ans<e[right].a){
				break;
			}
		}
		cout<<ans<<" ";
	}
	cout<<"\n";
	}
	return 0;
}
