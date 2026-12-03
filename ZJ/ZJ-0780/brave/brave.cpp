#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q;
struct L{
	long long a,x;
	short cnt;
}a[1000100];
long long Find(long long x){
	for(long long i=1;i<=n;i++)
		if(a[i].x>=x)return i;
	return n+1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
//	if(c<10){
		for(long long i=1;i<=T;i++){
			cin>>n>>q;
			for(long long i=1;i<=n;i++)cin>>a[i].a;
			for(long long i=1;i<=n;i++)cin>>a[i].x;
			while(q--){
				long long b,y,t;
				cin>>y>>b>>t;
				for(long long i=1;i<=n;i++)a[i].cnt=0;
				long long tmp=Find(b),To=1;
				long long l=tmp-1,r=tmp;
				while(t){
					if(To==1){
						if(r>n)break;
						if(a[r].x-b>t)break;
						t-=a[r].x-b;
						b=a[r].x;
						if(y>=a[r].a)y+=a[r].a,++r;
						else {
							To=0;
							a[r].cnt++;
							if(a[r].cnt==2)break;
						}
					}
					else {
						if(l==0)break;
						if(b-a[l].x>t)break;
						t-=b-a[l].x;
						b=a[l].x;
						if(y>=a[l].a)y+=a[l].a,l--;
						else {
							To=1;
							a[l].cnt++;
							if(a[l].cnt==2)break;
						}
					}
				}
				cout<<y<<' ';
			}
			cout<<'\n';
		}
//	}
	return 0;
}
