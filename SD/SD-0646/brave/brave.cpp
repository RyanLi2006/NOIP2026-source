#include<bits/stdc++.h>
using namespace std;
struct mon{
	long long a,x,al;
}m[500500];
bool cmp(mon q,mon w){
	return q.x<w.x;
}
long long  b[500500],y[500500],r[500500];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	long long c,t,n,q;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=0;i<n;i++){
			cin>>m[i].a;m[i].al=1;
		}
		for(long long i=0;i<n;i++){
			cin>>m[i].x;
		}
		sort(m,m+n,cmp);
		for(long long i=0;i<q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(long long i=0;i<q;i++){
			while(r>=0){
				r[i]-=y-m[upper_bound(m+0,m+n,y[i])].x;
				if(a[i]<=b[i]) b[i]+=a[i];
				
			}
			cout<<b[i]<<" ";
		}
		cout<<'/n';
	}
	return 0;//Ã»Ð´Íê »ÙÃð°É 

}
