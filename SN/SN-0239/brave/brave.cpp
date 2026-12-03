#include<bits/stdc++.h>
using namespace std;
#define int long long 
int c,t,n,q;
struct node{
	int x,y;
}a[600005];
int a1[600005];
bool cmp(node x,node y){
	
	return x.y<y.y;
}
int ce(int b,int y,int r){
	if(y>a1[n])return b;
//	cout<<"lower:"<<lower_bound(a1+1,a1+n+1,y)-a1;
	int s=lower_bound(a1+1,a1+n+1,y)-a1,x=s,rr=r-abs(a1[s]-y);
//	cout<<"S:"<<s<<endl;
//	cout<<"T:"<<rr<<endl;
	while(rr>=0){
		if(x>n)return b;
//		cout<<"T="<<rr<<endl;
//		cout<<x<<":"<<b<<"->";
		if(a[x].x<=b){
			b+=a[x].x; 
			x++;
			rr-=a1[x]-a1[x-1];
		}else break;
//		cout<<b<<endl;
		
	}
	if(rr<0)return b;
//	cout<<endl<<endl;
	if(s==1)return b;
	rr-=(a1[x]-a1[s-1]);
	x=s-1;
//	cout<<"S:"<<x<<endl;
//	cout<<"T:"<<rr<<endl;
	while(rr>0){
//		cout<<"T="<<rr<<endl;
//		cout<<x<<":"<<b<<"->";
		if(x<1)return b;
		if(a[x].x<=b){
			b+=a[x].x; 
			x--;
			rr-=a1[x+1]-a1[x];
		}else break;
//		cout<<b<<endl;
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].y;
		}
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)a1[i]=a[i].y;
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<ce(b,y,r)<<' ';
		}
		cout<<endl;
	}
}
