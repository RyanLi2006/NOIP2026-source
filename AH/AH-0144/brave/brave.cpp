#include<iostream>
#include<vector>
using namespace std;
long long n,q;
long long a[500500],x[500500];
struct List{
	long long last;
	long long next;
};
vector<List> L;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		L.clear();
		L.resize(0);
		for(long long i=1;i<=n;i++)cin>>a[i];
		for(long long i=1;i<=n;i++)cin>>x[i];
		for(long long i=0;i<=n+1;i++){
			List l;
			l.last=i-1;
			l.next=i+1;
			L.push_back(l);
		}
		while(q--){
			long long b,y,r,pos,direct=1;
			cin>>b>>y>>r;
			for(long long i=2;i<=n;i++){
				if(x[i-1]<y&&x[i]>y){
					pos=i;
					break;
				}
			}
			if(y<x[1])pos=1;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			if(r<x[pos]-y){
				cout<<b<<' ';
				continue;
			}
			if(r==x[pos]-y){
				if(b>=a[pos])b+=a[pos];
				cout<<b<<' ';
				continue;
			}
			r-=x[pos]-y;
			if(b>=a[pos]){
				b+=a[pos];
				L[L[pos].last].next=L[pos].next;
				L[L[pos].next].last=L[pos].last;
			}
			else direct=-1;
			while(1){
				if(direct==-1){
					if(L[pos].last<=0)break;
					if(r<x[pos]-x[L[pos].last])break;
					if(r==x[pos]-x[L[pos].last]){
						if(b>=a[L[pos].last])b+=a[L[pos].last];
						break;
					}
					r-=x[pos]-x[L[pos].last];pos=L[pos].last;
					if(a[pos]<=b){
						b+=a[pos];
						L[L[pos].last].next=L[pos].next;
						L[L[pos].next].last=L[pos].last;
					}
					else{
						direct=1;
						if(L[pos].next<n+1&&a[L[pos].next]>b)break;
					}
				}
				if(direct==1){
					if(L[pos].next>=n+1)break;
					if(r<x[L[pos].next]-x[pos])break;
					if(r==x[L[pos].next]-x[pos]){
						if(a[L[pos].next]<=b)b+=a[L[pos].next];
						break;
					}
					r-=x[L[pos].next]-x[pos];pos=L[pos].next;
					if(a[pos]<=b){
						b+=a[pos];
						L[L[pos].last].next=L[pos].next;
						L[L[pos].next].last=L[pos].last;
					}
					else{
						direct=-1;
						if(L[pos].last>0&&a[L[pos].last]>b)break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
