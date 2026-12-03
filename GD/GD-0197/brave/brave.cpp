#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500010],x[500010],sum[500010];
long long maxx[500010];
void solve_C(){
	scanf("%lld%lld",&n,&q);
	maxx[0]=-1e18;
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i],maxx[i]=max(maxx[i-1],a[i]-sum[i-1]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
	while(q--){
		long long B,Y,R,l=1,r=n,p=n+1;
		scanf("%lld%lld%lld",&B,&Y,&R);
		while(l<=r){
			long long mid=(l+r)/2;
			if(maxx[mid]>B)p=mid,r=mid-1;
			else l=mid+1;
		}
		if(p==1)printf("%lld ",B);
		else {
			p--;
			if(x[p]<=Y+R)printf("%lld ",sum[p]+B);
			else {
				p=upper_bound(x+1,x+n+1,Y+R)-x-1;
				printf("%lld ",sum[p]+B);
			}
		}
	}
	printf("\n");
}
vector<pair<int,int> >G;
void solve_A(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
//	if(cnt==460){
//		cout<<n<<" "<<q<<endl;
//		for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++)cout<<x[i]<<" ";
//		cout<<endl;
//	}
	while(q--){
		long long B,Y,R,p,fx=0;
		scanf("%lld%lld%lld",&B,&Y,&R);
//		if(cnt==460)cout<<"kkkkkkkkk"<<B<<" "<<Y<<" "<<R<<endl;
		for(int i=1;i<=R;i++){
			if(fx==0)Y++;
			else Y--;
			p=lower_bound(x+1,x+n+1,Y)-x;
//			cout<<p<<" "<<i<<" "<<B<<" "<<Y<<" "<<fx<<endl<<endl;
			if(Y==x[p]&&p!=n+1){
				if(a[p]<=B&&a[p]!=0)B+=a[p],G.push_back(make_pair(p,a[p])),a[p]=0;
				else if(a[p]>B)fx=!fx;
			}
		}
		for(int i=0;i<G.size();i++)a[G[i].first]=G[i].second;
		G.clear();
		printf("%lld ",B);
	}
	printf("\n");
}
//struct node{
//	long long B,Y,R;
//};
//void solve_D(){
//	scanf("%lld%lld",&n,&q);
//	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
//	for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
//	
//	for(int i=1;i<=q;i++){
//		scanf("%lld")
//	}
//}
int main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if(15<=c&&c<=17)while(T--)solve_C();
	if((4<=c&&c<=6)||(c<=2))while(T--)solve_A();
//	if(18<=c&&c<=19)while(T--)solve_D();
	return 0;
}
