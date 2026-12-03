#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+5;
long long a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			long long b,y,r,s,t,cnt=0;
			bool way=1;
			cin>>b>>y>>r;
			{
				auto it=upper_bound(x+1,x+1+n,y);
				s=it-x-1;
				t=it-x;
			}
			while(1){
				if(cnt>1)break;
				if(way){
					if(t>n)break;
					if(x[t]-y>r)break;
					r-=x[t]-y,y=x[t];
					if(b>=a[t])b+=a[t],t++,cnt=0;
					else way^=1,cnt++;
				}else{
					if(s<1)break;
					if(y-x[s]>r)break;
					r-=y-x[s],y=x[s];
					if(b>=a[s])b+=a[s],s--,cnt=0;
					else way^=1,cnt++;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
} 
