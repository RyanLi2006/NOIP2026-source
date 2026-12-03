#include<bits/stdc++.h>
using namespace std;
const int N=5e5+3;
const int M=1e6+4;
int c,T;
int n,Q;
#define int long long
int a[N],x[N];
int s[N];
int b[N],y[N],r[N];
void work1(){
	int sum,time,pos;
	int bk,wa;
	for(int j=1; j<=Q; j++){
		sum=b[j];wa=1;
		pos=lower_bound(x+1,x+n+1,y[j])-x;
		time=x[pos]-y[j];
		bk=pos-1;
		while(time<=r[j]&&pos<=n&&pos>0){
			if(c>=10&&c<13&&sum>=30){
				int e;
				if(wa==1){
					e=upper_bound(x+1,x+n+1,x[pos]+r[j]-time)-x-1;
					sum+=s[e]-s[pos-1];
				}else{
					e=lower_bound(x+1,x+n+1,x[pos]-r[j]+time)-x;
					sum+=s[pos]-s[e-1];
				}
				break;
			}
			if(sum>=a[pos]){
				sum+=a[pos];
				time+=abs(x[pos+wa]-x[pos]);
				pos+=wa;
			}else{
				if(sum<a[bk])break;
				time+=abs(x[bk]-x[pos]);
				swap(bk,pos);
				wa=-wa;
			}
		}
		cout<<sum;
		if(j<Q)cout<<" ";
	}
}
int p[N],w[N];
pair<int,int> q[N];
void work2(){
	int pos=lower_bound(x+1,x+n+1,y[1])-x;
	for(int i=pos; i<=n; i++)p[i]=a[i]-s[i-1]+s[pos-1];
	for(int i=1; i<pos; i++)p[i]=a[i]-s[pos-1]+s[i+1];
	for(int j=1; j<=Q; j++)q[j]={b[j],j};
	sort(q+1,q+Q+1);
	int l=pos;
	for(int j=1; j<=Q; j++){
		while(l<=n&&q[j].first>=p[l])l++;
		w[q[j].second]=l;
	}
	for(int j=1; j<=Q; j++){
		r[j]-=x[pos]-y[j];
		int e=upper_bound(x+1,x+n+1,x[pos]+r[j])-x;
		e=min(e,w[j]);
		cout<<b[j]+s[e-1]-s[pos-1];
		if(j<Q)cout<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1; i<=n; i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1; i<=n; i++)cin>>x[i];
		for(int i=1; i<=Q; i++)cin>>b[i]>>y[i]>>r[i];
		if(c>14&&c<20)work2();
		else work1();
		cout<<"\n";
	}
	return 0;
} 
