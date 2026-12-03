#include <bits/stdc++.h>
using namespace std;
struct m{
	long long a;
	long long x;
	long long o;
};
m s[510000];
bool cmp(m c,m d){
	return c.x<=d.x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,tt;
	cin>>c>>tt;
	for(;tt;tt--){
		long long  n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>s[i].a ;
		for(int i=1;i<=n;i++)cin>>s[i].x ;
		for(int i=1;i<=n;i++)s[i].o=0;
		sort (s+1,s+1+n,cmp);
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++)s[i].o=0;
			long long b,y,t;
			cin>>b>>y>>t;
			long long u=0;
			for(;u<=n;u++){
				if(s[u].x<=y && s[u+1].x>=y)break;
			}
			bool p=0;
			long long sum=0;
			for(;t;){
				if(p==0){
					int v=u+1;
					for(;v<=n && s[v].o==1;v++);
					if(v>n){
						cout<<b<<' ';
						break;
					}
					if(s[v].x-y>t){
						cout<<b<<' ';
						break;
					}
					else {
						t-=s[v].x-y;
						y=s[v].x;
					}
					if(s[v].a<=b){
						b+=s[v].a;
						s[v].o=1;
					}
					else p=1;
					u=v;
				}
				else {
					int v=u-1;
					for(;v>=1 && s[v].o==1;v--);
					if(v<1){
						cout<<b<<' ';
						break;
					}
					if(abs(s[v].x-y>t)){
						cout<<b<<' ';
						break;
					}
					else {
						t-=y-s[v].x;
						y=s[v].x;
					}
					if(s[v].a<=b){
						s[v].o=1;
						b+=s[v].a;
					}
					else p=0;
					u=v;
				}
				if(t==0){
					cout<<b<<' ';
					break;
				}
			}
			
		}
		cout<<"\n";
	}
	return 0;
} 
