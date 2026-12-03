#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long n,q;
long long b,y,r;
int a[600005],x[600005],x1[600005];
void ch(){
	for(int i=1;i<=n;i++) a[i]=x1[i];
//	cin >> b >> y >> r;
	scanf("%lld",&b);
	scanf("%lld",&y);
	scanf("%lld",&r);
	long long f=1,l=0;
	for(int i=1;i>=1&&i<=n;i+=f){
		if(x[i]*f-y*f<0 || a[i]==-1) continue;
		if(x[i]*f-y*f>r || l>=2) break;	
		if(b >= a[i]) b+=a[i],a[i]=-1,l=0;
		else f=-f,l++;
		r-=x[i]*f-y*f;
		y =x[i];
	//	cout << "y=" << y << b << f << endl;
	}
	//cout << b << " ";
	printf("%lld ",b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >>c>>t;
	while(t--){
		//cin >>n>>q;
		scanf("%lld %lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&x1[i]);//cin>>x1[i];
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);//cin>>x[i];
		for(int i=1;i<=q;i++) ch();
		printf("\n");
	}
	return 0;
}
