#include<bits/stdc++.h>
using namespace std;
int c,t;
bool w[20000009];int n,q;
struct mon{
	unsigned long long a;
	long long x;
}m[500005];
bool cmp(mon x,mon y){
	return x.x<y.x;
}
long long bound(long long x,long long y,long long z){
	for(long long i=x;i<y;i++){
		if(m[i].x>=z){
			return i;
		}
	}
	return n+1;
}
void check(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>m[i].a;
	for(int i=1;i<=n;i++)cin>>m[i].x;
	sort(m+1,m+1+n,cmp);
	for(int i=1;i<=q;i++){
		memset(w,0,sizeof(w));
		long long y,r,now,kill=0;
		unsigned long long b;
		bool f=0,g=0;
		cin>>b>>y>>r;
		now=bound(1,n+1,y);
		if(b<m[now].a&&b<m[now-1].a){
			cout<<b<<' ';
			continue;
		}
		while(r>=0&&kill<n){
			if(w[m[now].x+10000005]==1){
				if(f==0)now++;
				else now--;
			}
			if(g==1){
				if(f==0)now++;
				else now--;
				g=0;	
			}
			if(now==0||now>=n+1)break;
			//cout<<now<<'\t'<<y<<'\n';
			r-=abs(y-m[now].x);
			if(r<0)break;
			y=m[now].x;
			if(w[m[now].x+10000005]==1)continue;
			if(b>=m[now].a){
				b+=m[now].a;
				w[m[now].x+10000005]=1;kill++;
			}else{
				f=!f;
				g=1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)check();
	return 0;
}
